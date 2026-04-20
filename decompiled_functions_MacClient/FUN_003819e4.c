/*
 * Program: Battlefield 1942
 * Function: FUN_003819e4
 * Entry: 003819e4
 * Naming: address-based
 */


undefined8 FUN_003819e4(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  *param_1 = 0x3fff;
  param_1[1] = 0x800;
  param_1[2] = 2;
  param_1[3] = 0x800;
  param_1[4] = 0x800;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x13] = 0x47ff;
  if (param_1[0x13] + 0x800 < 0xffff) {
    param_1[0x14] = (int)param_1 + param_1[0x13] + 0x5c;
    param_1[0x15] = *param_1;
    _memset(param_1 + 0x7c16,0,0x8000);
    param_1[0x10] = 0;
    FUN_00381860(param_1,param_2,param_3);
    param_1[0x11] = param_1[0x10];
    param_1[0x16] = param_1[0x10];
    if ((uint)param_1[0x13] < (uint)(param_1[0x10] + param_1[1])) {
      ___msl_assertion_failed("s->ip + s->f <= s->b_size","lzo_swd.ch",s_swd_init_0092537c,0x10e);
    }
    uVar2 = (ulonglong)*(uint *)(param_1[0xb] + 0x24) - (ulonglong)*(uint *)(param_1[0xb] + 0x1c);
    param_1[9] = (int)uVar2;
    if (uVar2 != 0) {
      if ((ulonglong)(uint)param_1[1] < (uVar2 & 0xffffffff)) {
        param_1[9] = param_1[1];
      }
      _memcpy((void *)((int)param_1 + param_1[0x10] + 0x5c),*(void **)(param_1[0xb] + 0x1c),
              param_1[9]);
      *(int *)(param_1[0xb] + 0x1c) = *(int *)(param_1[0xb] + 0x1c) + param_1[9];
      param_1[0x10] = param_1[0x10] + param_1[9];
    }
    if (param_1[0x10] == param_1[0x13]) {
      param_1[0x10] = 0;
    }
    if ((1 < (uint)param_1[9]) && (param_1[0xf] != 0)) {
      FUN_003818f0(param_1,0);
    }
    param_1[0x12] = param_1[0x16];
    uVar1 = param_1[0x15];
    if ((uint)param_1[0x16] < uVar1) {
      param_1[0x12] = param_1[0x12] + (param_1[0x13] - uVar1);
    }
    else {
      param_1[0x12] = param_1[0x12] - uVar1;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffffffffffff;
  }
  return uVar3;
}


