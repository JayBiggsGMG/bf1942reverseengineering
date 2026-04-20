/*
 * Program: BF1942_r.exe
 * Function: FUN_0076aef9
 * Entry: 0076aef9
 * Naming: address-based
 */


undefined4 FUN_0076aef9(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  uVar3 = FUN_00746128();
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x44) + uVar4 * 4);
      if ((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(*piVar1 + 0x70))(), cVar2 == '\0')) {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  uVar3 = FUN_00747bf3();
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x54) + uVar4 * 4);
      if ((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(*piVar1 + 0x5c))(), cVar2 == '\0')) {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return 1;
}


