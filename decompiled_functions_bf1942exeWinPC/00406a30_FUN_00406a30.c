// Function: FUN_00406a30
// Address: 00406a30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00406a30(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = FUN_0045baf0(0x580);
  *(int *)(param_1 + 0x1b0) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x28) * 0x58;
  *(undefined4 *)(iVar5 + 0x40 + iVar2) = *(undefined4 *)(param_1 + 0xbc);
  if ((*(int *)(param_1 + 0xbc) < 0) || (0x7f < *(int *)(param_1 + 0xbc))) {
    *(undefined4 *)(iVar5 + 0x40 + *(int *)(param_1 + 0x1b0)) = 0;
  }
  *(undefined1 *)(iVar5 + 0x44 + *(int *)(param_1 + 0x1b0)) = *(undefined1 *)(param_1 + 0x168);
  *(undefined4 *)(iVar5 + 8 + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(iVar5 + 0xc + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(iVar5 + 0x10 + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(iVar5 + 0x14 + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(iVar5 + 0x18 + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(iVar5 + 0x1c + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(iVar5 + 0x20 + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(iVar5 + 0x24 + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(iVar5 + 0x28 + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0xec);
  *(undefined1 *)(iVar5 + 0x45 + *(int *)(param_1 + 0x1b0)) = *(undefined1 *)(param_1 + 0x180);
  *(undefined1 *)(iVar5 + 0x46 + *(int *)(param_1 + 0x1b0)) = *(undefined1 *)(param_1 + 0x17c);
  *(undefined1 *)(iVar5 + 0x47 + *(int *)(param_1 + 0x1b0)) = *(undefined1 *)(param_1 + 0x17d);
  *(undefined4 *)(iVar5 + 0x2c + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined2 *)(iVar5 + 0x50 + *(int *)(param_1 + 0x1b0)) = *(undefined2 *)(param_1 + 0xc0);
  if (*(float *)(param_1 + 0xb8) <= _DAT_008c41ac) {
    *(undefined4 *)(iVar5 + 0x4c + *(int *)(param_1 + 0x1b0)) = 0;
  }
  else {
    uVar3 = FUN_00804af0();
    *(undefined4 *)(iVar5 + 0x4c + *(int *)(param_1 + 0x1b0)) = uVar3;
  }
  iVar2 = (**(code **)(*(int *)(param_1 + -8) + 0x34))();
  if (iVar2 == 0) {
    *(undefined4 *)(iVar5 + 0x3c + *(int *)(param_1 + 0x1b0)) = 0;
    *(undefined1 *)(iVar5 + 0x54 + *(int *)(param_1 + 0x1b0)) = 0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)(param_1 + -8) + 0x34))();
    uVar3 = (**(code **)(*piVar4 + 0x14))();
    *(undefined4 *)(iVar5 + 0x3c + *(int *)(param_1 + 0x1b0)) = uVar3;
    piVar4 = (int *)(**(code **)(*(int *)(param_1 + -8) + 0x34))();
    uVar1 = (**(code **)(*piVar4 + 0x18))();
    *(undefined1 *)(iVar5 + 0x54 + *(int *)(param_1 + 0x1b0)) = uVar1;
  }
  floor((double)*(float *)(param_1 + 0x1b8));
  uVar1 = FUN_00804af0();
  *(undefined1 *)(iVar5 + 0x52 + *(int *)(param_1 + 0x1b0)) = uVar1;
  *(undefined4 *)(iVar5 + 0x30 + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(iVar5 + 0x34 + *(int *)(param_1 + 0x1b0)) = *(undefined4 *)(param_1 + 0x118);
  iVar2 = *(int *)(param_1 + 0x1b0);
  *(undefined4 *)(iVar5 + 0x38 + iVar2) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined1 *)(iVar5 + 0x53 + *(int *)(param_1 + 0x1b0)) = *(undefined1 *)(param_1 + 0xa8);
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


