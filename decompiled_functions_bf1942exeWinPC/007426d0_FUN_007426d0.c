// Function: FUN_007426d0
// Address: 007426d0


void __fastcall FUN_007426d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_00a89e8c != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x74) + iVar3 * 4);
      if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0xc), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 8))(param_1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)DAT_00a89e8c);
  }
  return;
}


