/*
 * Program: Battlefield 1942
 * Function: ___load_buffer
 * Entry: 0079329c
 * Naming: semantic
 */


undefined8 ___load_buffer(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined8 uVar1;
  
  ___prep_buffer();
  if (param_3 == 1) {
    param_1[0xb] = param_1[9];
  }
  uVar1 = (*(code *)param_1[0x10])(*param_1,param_1[8],param_1 + 0xb,param_1[0x13]);
  if ((int)uVar1 == 2) {
    param_1[0xb] = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1[0xb];
  }
  if ((int)uVar1 == 0) {
    param_1[7] = param_1[7] + param_1[0xb];
    if ((((ulonglong)*(byte *)((int)param_1 + 5) << 0x20) >> 0x23 & 1) == 0) {
      ___convert_to_newlines(param_1[8],param_1 + 0xb);
    }
    uVar1 = 0;
  }
  return uVar1;
}


