// Original: DisablePbSv
// Cleaned: DisablePbSv
// Address: 0x080E04F0


void DisablePbSv(void)

{
  stPbSv::AddPbEvent((stPbSv *)pbsv,0x76,-1,0,(char *)0x0,0);
  return;
}

