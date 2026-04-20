/*
 * Program: BF1942_r.exe
 * Function: FUN_008e5771
 * Entry: 008e5771
 * Naming: address-based
 */


int FUN_008e5771(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = *(int **)(in_ECX + 100);
  iVar3 = 0;
  iVar4 = 0;
  if (piVar1 != (int *)0x0) {
    iVar3 = piVar1[5];
    iVar5 = *piVar1;
    do {
      iVar5 = iVar5 + 1;
      iVar2 = FUN_008e46cd(iVar5);
      if (iVar2 == 0) {
        if (*(int *)(in_ECX + 0xc) != 0) {
          iVar4 = FUN_00921ea8();
        }
        goto LAB_008e57b7;
      }
    } while (*(char *)(iVar2 + 0x18) == '\0');
    iVar4 = *(int *)(iVar2 + 0x14);
  }
LAB_008e57b7:
  return (iVar4 - iVar3) + -10;
}


