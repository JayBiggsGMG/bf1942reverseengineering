// Function: FUN_006974c0
// Address: 006974c0


void __fastcall FUN_006974c0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 4 + uVar3 * 8);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 4);
        FUN_0045bb60(iVar2);
        iVar2 = iVar1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x24));
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00697526. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x14) + 4))();
    return;
  }
  return;
}


