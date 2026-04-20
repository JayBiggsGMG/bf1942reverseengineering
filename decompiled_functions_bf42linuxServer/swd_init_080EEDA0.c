// Original: swd_init
// Cleaned: swd::init
// Address: 0x080EEDA0


undefined4 __regparm2
swd_init(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
        undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 uVar4;
  uint uVar5;
  
  *param_3 = 0xbfff;
  param_3[0x58] = (int)param_3 + 0xc96b;
  param_3[1] = 0x800;
  param_3[2] = 1;
  param_3[3] = 0x800;
  param_3[4] = 0x800;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[0x57] = 0xc7ff;
  param_3[0x59] = 0xbfff;
  memset(param_3 + 0x11c5a,0,0x8000);
  memset(param_3 + 0x13c5a,0xff,0x20000);
  param_3[0x54] = 0;
  swd_initdict(param_3,param_4,param_5,param_2);
  iVar1 = param_3[0x2d];
  iVar2 = param_3[0x54];
  param_3[0x55] = iVar2;
  param_3[0x5a] = iVar2;
  uVar3 = *(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x1c);
  uVar5 = 0;
  param_3[9] = uVar3;
  uVar4 = 0;
  if (uVar3 != 0) {
    if ((uint)param_3[1] < uVar3) {
      param_3[9] = param_3[1];
    }
    memcpy((void *)(iVar2 + 0x16c + (int)param_3),*(void **)(iVar1 + 0x1c),param_3[9]);
    uVar5 = param_3[9];
    *(uint *)(param_3[0x2d] + 0x1c) = *(int *)(param_3[0x2d] + 0x1c) + uVar5;
    iVar2 = param_3[0x54] + uVar5;
    param_3[0x54] = iVar2;
    uVar4 = extraout_EDX;
  }
  if (iVar2 == param_3[0x57]) {
    param_3[0x54] = 0;
  }
  if ((1 < uVar5) && (param_3[0x53] != 0)) {
    swd_insertdict(param_3,0,param_3[0x53],uVar4);
  }
  uVar5 = param_3[0x5a];
  uVar3 = param_3[0x59];
  param_3[0x56] = uVar5;
  if (uVar5 < uVar3) {
    param_3[0x56] = (param_3[0x57] - uVar3) + uVar5;
  }
  else {
    param_3[0x56] = uVar5 - uVar3;
  }
  return 0;
}

