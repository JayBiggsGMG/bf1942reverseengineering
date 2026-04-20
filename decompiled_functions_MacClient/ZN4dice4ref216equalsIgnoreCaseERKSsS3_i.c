/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref216equalsIgnoreCaseERKSsS3_i
 * Entry: 003a4df0
 * Naming: semantic
 */


ulonglong __ZN4dice4ref216equalsIgnoreCaseERKSsS3_i(byte *param_1,byte *param_2,int param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    uVar1 = 1;
  }
  else {
    if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
      param_2 = param_2 + 1;
    }
    else {
      param_2 = *(byte **)(param_2 + 8);
    }
    if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
      param_1 = param_1 + 1;
    }
    else {
      param_1 = *(byte **)(param_1 + 8);
    }
    uVar2 = _strnicmp(param_1,param_2);
    uVar1 = (ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25;
  }
  return uVar1;
}


