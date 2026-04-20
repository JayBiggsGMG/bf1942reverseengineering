/*
 * Program: BF1942_r.exe
 * Function: FUN_00814ceb
 * Entry: 00814ceb
 * Naming: address-based
 */


undefined4 FUN_00814ceb(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar2 = (int *)**(int **)(in_ECX + 8);
  if (piVar2 != *(int **)(in_ECX + 8)) {
    do {
      iVar1 = *(int *)((int)piVar2 + 0x28);
      if (iVar1 != 0) {
        FUN_0087e49a();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = (int *)FUN_0081326b(local_8,piVar2);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 8));
  }
  piVar2 = (int *)**(int **)(in_ECX + 0x14);
  if (piVar2 != *(int **)(in_ECX + 0x14)) {
    do {
      if (*(int *)((int)piVar2 + 0x28) != 0) {
        thunk_FUN_00494f9e(*(int *)((int)piVar2 + 0x28));
      }
      piVar2 = (int *)FUN_008135a9(local_8,piVar2);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x14));
  }
  piVar2 = (int *)**(int **)(in_ECX + 0x30);
  if (piVar2 != *(int **)(in_ECX + 0x30)) {
    do {
      iVar1 = *(int *)((int)piVar2 + 0x28);
      if (iVar1 != 0) {
        FUN_00823df4();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = (int *)FUN_00813d5f(local_8,piVar2);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x30));
  }
  if (*(int **)(in_ECX + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x3c) + 0x10))();
  }
  return 1;
}


