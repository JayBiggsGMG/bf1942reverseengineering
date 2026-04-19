// Function: FUN_00801d90
// Address: 00801d90


void __fastcall FUN_00801d90(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_4;
  
  for (uVar2 = 0;
      (*(int *)(param_1 + 0x14) != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 4))); uVar2 = uVar2 + 1
      ) {
    uVar4 = 0;
    local_4 = uVar2 << 4;
    while( true ) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 4 + local_4);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(*(int *)(param_1 + 0x14) + local_4 + 8) - iVar3 >> 2) <= uVar4)) break;
      iVar3 = *(int *)(iVar3 + uVar4 * 4);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x2c) != 0) {
          FUN_0045bb60(*(int *)(iVar3 + 0x2c));
        }
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x34) = 0;
        if (*(int *)(iVar3 + 0x1c) != 0) {
          FUN_0045bb60(*(int *)(iVar3 + 0x1c));
        }
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        FUN_0045bb60(iVar3);
      }
      uVar4 = uVar4 + 1;
    }
  }
  FUN_008018d0(&local_4,**(undefined4 **)(param_1 + 0x24),*(undefined4 **)(param_1 + 0x24));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 != 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    for (; iVar3 != iVar1; iVar3 = iVar3 + 0x10) {
      FUN_007470b0();
    }
    FUN_0045bb60(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


