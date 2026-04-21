/*
 * Program: Battlefield 1942
 * Function: ___flush_buffer
 * Entry: 00793364
 * Naming: semantic
 */


undefined8 ___flush_buffer(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if ((ulonglong)(uint)param_1[10] - (ulonglong)(uint)param_1[8] != 0) {
    param_1[0xb] = (int)((ulonglong)(uint)param_1[10] - (ulonglong)(uint)param_1[8]);
    if ((((ulonglong)*(byte *)((int)param_1 + 5) << 0x20) >> 0x23 & 1) == 0) {
      ___convert_from_newlines(param_1[8],param_1 + 0xb);
    }
    uVar1 = (*(code *)param_1[0x11])(*param_1,param_1[8],param_1 + 0xb,param_1[0x13]);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1[0xb];
    }
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    param_1[7] = param_1[7] + param_1[0xb];
  }
  ___prep_buffer(param_1);
  return 0;
}


