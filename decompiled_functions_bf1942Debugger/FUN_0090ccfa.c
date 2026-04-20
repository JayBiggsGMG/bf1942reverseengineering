/*
 * Program: BF1942_r.exe
 * Function: FUN_0090ccfa
 * Entry: 0090ccfa
 * Naming: address-based
 */


void FUN_0090ccfa(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  FUN_0090cc5a(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}


