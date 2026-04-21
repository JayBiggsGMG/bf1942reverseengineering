/*
 * Program: Battlefield 1942
 * Function: __ZSt12__put_f_zeroIcSsEvRSt8ios_baseT_S3_RT0_
 * Entry: 007f6c38
 * Naming: semantic
 */


void __ZSt12__put_f_zeroIcSsEvRSt8ios_baseT_S3_RT0_
               (int param_1,char param_2,char param_3,string *param_4)

{
  ulong uVar1;
  
  uVar1 = *(ulong *)(param_1 + 0x28);
  std::string::operator=(param_4,param_2);
  if (((*(ushort *)(param_1 + 0x30) & 0x400) != 0) || (0 < (int)uVar1)) {
    std::string::operator+=(param_4,param_3);
  }
  std::string::append(param_4,uVar1,param_2);
  return;
}


