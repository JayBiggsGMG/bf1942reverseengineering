/*
 * Program: Battlefield 1942
 * Function: std::string::replace
 * Entry: 007eceec
 * Naming: semantic
 */


/* std::string::replace(unsigned long, unsigned long, std::string const&) */

void std::string::replace(ulong param_1,ulong param_2,string *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong in_r6;
  byte *pbVar3;
  undefined4 local_10;
  
  pbVar3 = (byte *)in_r6;
  if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)*pbVar3 & 0x7f;
    uVar2 = in_r6 + 1;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(pbVar3 + 8);
    uVar1 = (ulonglong)*(uint *)(pbVar3 + 4);
  }
  do_replace(param_1,param_2,param_3,uVar2,uVar2 + uVar1,local_10);
  return;
}


