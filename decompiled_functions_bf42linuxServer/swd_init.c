// Original: swd_init
// Cleaned: swd::init
// Address: 0x080E6D60


undefined4 __regparm2
swd_init(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
        undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  *param_3 = 0xffff;
  param_3[0x14] = (int)param_3 + 0x1085b;
  param_3[1] = 0x800;
  param_3[2] = 2;
  param_3[3] = 0x800;
  param_3[4] = 0x800;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[0x13] = 0x107ff;
  param_3[0x15] = 0xffff;
  memset(param_3 + 0x29415,0,0x10000);
  param_3[0x10] = 0;
  swd_initdict(param_3,param_4,param_5,param_2);
  iVar1 = param_3[0xb];
  iVar2 = param_3[0x10];
  param_3[0x11] = iVar2;
  param_3[0x16] = iVar2;
  uVar3 = *(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x1c);
  uVar4 = 0;
  param_3[9] = uVar3;
  if (uVar3 != 0) {
    if ((uint)param_3[1] < uVar3) {
      param_3[9] = param_3[1];
    }
    memcpy((void *)(iVar2 + 0x5c + (int)param_3),*(void **)(iVar1 + 0x1c),param_3[9]);
    uVar4 = param_3[9];
    *(uint *)(param_3[0xb] + 0x1c) = *(int *)(param_3[0xb] + 0x1c) + uVar4;
    iVar2 = param_3[0x10] + uVar4;
    param_3[0x10] = iVar2;
  }
  if (iVar2 == param_3[0x13]) {
    param_3[0x10] = 0;
  }
  if ((1 < uVar4) && (param_3[0xf] != 0)) {
    swd_insertdict(param_3,0,param_3[0xf],uVar4);
  }
  uVar4 = param_3[0x16];
  uVar3 = param_3[0x15];
  param_3[0x12] = uVar4;
  if (uVar4 < uVar3) {
    param_3[0x12] = (param_3[0x13] - uVar3) + uVar4;
  }
  else {
    param_3[0x12] = uVar4 - uVar3;
  }
  return 0;
}

