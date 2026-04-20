/*
 * Program: Battlefield 1942
 * Function: FUN_003850b0
 * Entry: 003850b0
 * Naming: address-based
 */


undefined8 FUN_003850b0(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  *param_1 = 0xbfff;
  param_1[1] = 0x800;
  param_1[2] = 1;
  param_1[3] = 0x800;
  param_1[4] = 0x800;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x57] = 0xc7ff;
  if (param_1[0x57] + 0x800 < 0xffff) {
    param_1[0x58] = (int)param_1 + param_1[0x57] + 0x16c;
    param_1[0x59] = *param_1;
    _memset(param_1 + 0x11c5a,0,0x8000);
    _memset(param_1 + 0x13c5a,0xff,0x20000);
    if (*(short *)(param_1 + 0x13c5a) != -1) {
      ___msl_assertion_failed("s->head2[0] == NIL2","lzo_swd.ch",s_swd_init_009254b0,0x102);
    }
    param_1[0x54] = 0;
    FUN_00384f04(param_1,param_2,param_3);
    param_1[0x55] = param_1[0x54];
    param_1[0x5a] = param_1[0x54];
    if ((uint)param_1[0x57] < (uint)(param_1[0x54] + param_1[1])) {
      ___msl_assertion_failed("s->ip + s->f <= s->b_size","lzo_swd.ch",s_swd_init_009254b0,0x10e);
    }
    uVar2 = (ulonglong)*(uint *)(param_1[0x2d] + 0x24) - (ulonglong)*(uint *)(param_1[0x2d] + 0x1c);
    param_1[9] = (int)uVar2;
    if (uVar2 != 0) {
      if ((ulonglong)(uint)param_1[1] < (uVar2 & 0xffffffff)) {
        param_1[9] = param_1[1];
      }
      _memcpy((void *)((int)param_1 + param_1[0x54] + 0x16c),*(void **)(param_1[0x2d] + 0x1c),
              param_1[9]);
      *(int *)(param_1[0x2d] + 0x1c) = *(int *)(param_1[0x2d] + 0x1c) + param_1[9];
      param_1[0x54] = param_1[0x54] + param_1[9];
    }
    if (param_1[0x54] == param_1[0x57]) {
      param_1[0x54] = 0;
    }
    if ((1 < (uint)param_1[9]) && (param_1[0x53] != 0)) {
      FUN_00384f94(param_1,0);
    }
    param_1[0x56] = param_1[0x5a];
    uVar1 = param_1[0x59];
    if ((uint)param_1[0x5a] < uVar1) {
      param_1[0x56] = param_1[0x56] + (param_1[0x57] - uVar1);
    }
    else {
      param_1[0x56] = param_1[0x56] - uVar1;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffffffffffff;
  }
  return uVar3;
}


