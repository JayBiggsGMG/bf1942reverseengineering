/*
 * Program: BF1942_r.exe
 * Function: FUN_006f07ab
 * Entry: 006f07ab
 * Naming: address-based
 */


void FUN_006f07ab(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
    piVar3 = (int *)**(undefined4 **)(in_ECX + 0x10);
  }
  if (piVar3 != *(int **)(in_ECX + 0x10)) {
    do {
      iVar2 = (**(code **)(*(int *)piVar3[2] + 0x30))();
      *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + iVar2;
      cVar1 = (**(code **)(*(int *)piVar3[2] + 0x38))();
      if (cVar1 == '\0') {
        *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + iVar2;
        *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(in_ECX + 0x10));
  }
  return;
}


