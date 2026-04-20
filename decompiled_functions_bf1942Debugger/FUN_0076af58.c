/*
 * Program: BF1942_r.exe
 * Function: FUN_0076af58
 * Entry: 0076af58
 * Naming: address-based
 */


void FUN_0076af58(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  *(undefined1 *)(in_ECX + 0x99) = 0;
  if (*(char *)(in_ECX + 0x98) != '\0') {
    uVar1 = FUN_00746128();
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        iVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x44) + uVar3 * 4) + 0x30))();
        if (iVar2 == 0) goto LAB_0076afb7;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    uVar1 = FUN_00747bf3();
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        iVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x54) + uVar3 * 4) + 0x44))();
        if (iVar2 == 0) {
LAB_0076afb7:
          *(undefined1 *)(in_ECX + 0x99) = 1;
          return;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}


