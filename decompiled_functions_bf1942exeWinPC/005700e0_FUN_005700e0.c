// Function: FUN_005700e0
// Address: 005700e0


void __fastcall FUN_005700e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 500) != 0) || (*(int *)(param_1 + 0x1fc) != 0)) {
    iVar1 = *(int *)(param_1 + 500) + *(int *)(param_1 + 0x1fc);
    iVar2 = 0;
    *(int *)(param_1 + 0x200) = iVar1;
    *(undefined4 *)(param_1 + 0x208) = 0x41700000;
    if (0 < iVar1) {
      do {
        FUN_0056ff90(iVar2,*(undefined4 *)(param_1 + 0x200));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x200));
    }
  }
  return;
}


