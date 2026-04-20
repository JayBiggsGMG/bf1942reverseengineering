/*
 * Program: BF1942_r.exe
 * Function: FUN_0072d819
 * Entry: 0072d819
 * Naming: address-based
 */


void FUN_0072d819(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    do {
      thunk_FUN_0048362f((int)piVar1 + 0xc);
      piVar1 = (int *)FUN_004dbb61(local_4,piVar1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}


