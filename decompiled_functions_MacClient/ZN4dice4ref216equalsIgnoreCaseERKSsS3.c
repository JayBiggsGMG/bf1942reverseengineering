/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref216equalsIgnoreCaseERKSsS3_
 * Entry: 003a4d98
 * Naming: semantic
 */


ulonglong __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  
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
  uVar1 = _stricmp(param_1,param_2);
  return (ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25;
}


