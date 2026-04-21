// Function: FUN_00721010
// Address: 00721010


undefined4 __fastcall FUN_00721010(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)**(int **)(param_1 + 8);
  piVar1 = (int *)(param_1 + 0x10);
  *piVar1 = (int)piVar2;
  if (piVar2 != *(int **)(param_1 + 8)) {
    do {
      iVar3 = *(int *)(*piVar1 + 0x28);
      if (iVar3 != 0) {
        FUN_00721250();
        FUN_0045bb60(iVar3);
      }
      FUN_006022e0();
    } while (*piVar1 != *(int *)(param_1 + 8));
  }
  FUN_00720c60(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  *(int *)(*(int *)(param_1 + 8) + 4) = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 8);
  *(int *)(*(int *)(param_1 + 8) + 8) = *(int *)(param_1 + 8);
  FUN_00720ca0(*(undefined4 *)(*(int *)(param_1 + 0x18) + 4));
  *(int *)(*(int *)(param_1 + 0x18) + 4) = *(int *)(param_1 + 0x18);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)uVar4 = uVar4;
  *(int *)(*(int *)(param_1 + 0x18) + 8) = *(int *)(param_1 + 0x18);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


