// Function: FUN_0062ceb0
// Address: 0062ceb0


void __fastcall FUN_0062ceb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x94) != 0) && (iVar1 = *(int *)(param_1 + 0x9c), iVar1 != 0)) {
    iVar2 = 0;
    if (iVar1 != 1 && -1 < iVar1 + -1) {
      do {
        iVar1 = *(int *)(param_1 + 0x94) + iVar2 * 4;
        *(int *)(iVar1 + 4) = iVar1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x9c) + -1);
    }
    **(undefined4 **)(param_1 + 0x94) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x9c) * 4) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  return;
}


