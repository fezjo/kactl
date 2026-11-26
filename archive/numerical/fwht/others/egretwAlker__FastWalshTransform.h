// Source: https://github.com/egretwAlker/kactl/blob/8e96f95e21ab3a347961eebe5783adac0a1bd560/content/numerical/FastWalshTransform.h
void fwt(ll *f) {
  for(int i=1;i<=L;i<<=1)
    for(int j=0;j<=L;++j)
      if(j&i) {
        f[j] += f[j^i];
        f[j^i] = 2*f[j^i] - f[j];
      } }

void dfwt(ll *f) {
  for(int i=1;i<=L;i<<=1)
    for(int j=0;j<=L;++j)
      if(j&i) {
        f[j] = (f[j]-f[j^i])>>1;
        f[j^i] += f[j];
      } }