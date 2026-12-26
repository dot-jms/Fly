typedef unsigned int u32; typedef unsigned char u8;
static u32 *off,*post,*q,*qn,*act,*fired,*drv; static short *wt; static float *u,*g,*prob; static u8 *ref,*on,*inp; static unsigned short *cnt;
static int N,na,nf,nd; static u32 t,seed=2463534242u;
void init(int n,u32*a,u32*b,short*c,float*d,float*e,u8*f,u8*h,u8*i,unsigned short*j,u32*k,u32*l,u32*m,u32*o,u32*p,float*r){N=n;off=a;post=b;wt=c;u=d;g=e;ref=f;on=h;inp=i;cnt=j;q=k;qn=l;act=m;fired=o;drv=p;prob=r;}
void set_drive(int n){for(int k=0;k<nd;k++)inp[drv[k]]=0; nd=n; for(int k=0;k<n;k++)inp[drv[k]]=1;}
void set_old(void){for(int k=0;k<nd;k++)inp[drv[k]]=0; nd=0;}
void reset(void){for(int i=0;i<N;i++){u[i]=g[i]=0;ref[i]=on[i]=0;} for(int s=0;s<19;s++)qn[s]=0; na=0;}
static inline void wake(int i){if(!on[i]){on[i]=1;act[na++]=i;}}
int run(int steps,float em,float eg,float k3){
  for(int i=0;i<nf;i++)cnt[fired[i]]=0; nf=0; int total=0;
  for(int s=0;s<steps;s++,t++){
    u32 os=(t+18)%19, ds=t%19; u32 *out=q+os*N, *due=q+ds*N;
    for(u32 a=0;a<qn[ds];a++){u32 n=due[a];for(u32 k=off[n],e=off[n+1];k<e;k++){u32 j=post[k];if(ref[j])continue;g[j]+=wt[k]*0.275f;wake(j);}}
    qn[ds]=0;
    for(int k=0;k<nd;k++){seed^=seed<<13;seed^=seed>>17;seed^=seed<<5;if(seed*(1.f/4294967296.f)<prob[k]){u[drv[k]]+=68.75f;wake(drv[k]);}}
    int m=0;
    for(int a=0;a<na;a++){u32 i=act[a];
      if(ref[i]){ref[i]--;act[m++]=i;continue;}
      float gi=g[i],ui=u[i]*em+gi*k3;u[i]=ui;g[i]=gi*eg;
      if(ui>7.f){u[i]=0;g[i]=0;ref[i]=inp[i]?0:22;out[qn[os]++]=i;if(!cnt[i])fired[nf++]=i;cnt[i]++;total++;act[m++]=i;continue;}
      if(ui<0.1f&&ui>-0.1f&&gi<0.1f&&gi>-0.1f){on[i]=0;u[i]=0;g[i]=0;continue;}
      act[m++]=i;}
    na=m;
  }
  return total;
}
int nfired(void){return nf;}
