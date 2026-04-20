/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb34b
 * Entry: 008cb34b
 * Naming: address-based
 */


void FUN_008cb34b(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0xc) + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x20))(param_1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 4));
  }
  return;
}


