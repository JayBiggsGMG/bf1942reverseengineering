/*
 * Program: BF1942_r.exe
 * Function: FUN_006ef808
 * Entry: 006ef808
 * Naming: address-based
 */


uint FUN_006ef808(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  
  piVar1 = *(int **)(in_ECX + 0xc);
  piVar2 = (int *)*piVar1;
  uVar3 = 0;
  while (piVar2 != piVar1) {
    uVar3 = uVar3 | piVar2[3];
    FUN_006ef30d();
  }
  return uVar3;
}


