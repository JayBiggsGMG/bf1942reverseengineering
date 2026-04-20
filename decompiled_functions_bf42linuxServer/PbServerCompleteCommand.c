// Original: PbServerCompleteCommand
// Cleaned: PbServerCompleteCommand
// Address: 0x080E0410


void PbServerCompleteCommand(char *param_1,int param_2)

{
  stPbSv::AddPbEvent((stPbSv *)pbsv,0x33,-1,param_2,param_1,0);
  return;
}

