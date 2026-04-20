/*
 * Program: BF1942_r.exe
 * Function: FUN_008e19c6
 * Entry: 008e19c6
 * Naming: address-based
 */


void FUN_008e19c6(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  if (*(char *)(in_ECX + 0x18) != '\0') {
    FUN_008e1801();
  }
  uVar4 = 0;
  iVar2 = FUN_0085847d();
  if (iVar2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0xc) + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x20))();
      }
      uVar4 = uVar4 + 1;
      uVar3 = FUN_0085847d();
    } while (uVar4 < uVar3);
  }
  return;
}


