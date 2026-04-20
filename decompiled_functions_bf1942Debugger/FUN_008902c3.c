/*
 * Program: BF1942_r.exe
 * Function: FUN_008902c3
 * Entry: 008902c3
 * Naming: address-based
 */


void FUN_008902c3(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x26c);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    piVar2[4] = 0;
    FUN_004da751();
    piVar1 = *(int **)(in_ECX + 0x26c);
  }
  return;
}


