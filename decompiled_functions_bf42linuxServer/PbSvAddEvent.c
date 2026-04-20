// Original: PbSvAddEvent
// Cleaned: PbSvAddEvent
// Address: 0x080E0270


void PbSvAddEvent(int param_1,int param_2,int param_3,char *param_4)

{
  stPbSv::AddPbEvent((stPbSv *)pbsv,param_1,param_2,param_3,param_4,0);
  return;
}

