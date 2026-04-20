/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref217compareIgnoreCaseERKSsS3_i
 * Entry: 003a4d38
 * Naming: semantic
 */


undefined8 __ZN4dice4ref217compareIgnoreCaseERKSsS3_i(byte *param_1,byte *param_2,int param_3)

{
  undefined8 uVar1;
  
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
    uVar1 = _strnicmp(param_1,param_2);
  }
  return uVar1;
}


