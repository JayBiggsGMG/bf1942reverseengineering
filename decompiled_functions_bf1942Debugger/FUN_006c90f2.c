/*
 * Program: BF1942_r.exe
 * Function: FUN_006c90f2
 * Entry: 006c90f2
 * Naming: address-based
 */


void FUN_006c90f2(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x38);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_006c76ca(piVar2 + 3,piVar2 + 10);
    FUN_006c80ec();
    piVar1 = *(int **)(in_ECX + 0x38);
  }
  *(undefined1 *)(in_ECX + 0x40) = 1;
  return;
}


