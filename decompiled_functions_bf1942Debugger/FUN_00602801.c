/*
 * Program: BF1942_r.exe
 * Function: FUN_00602801
 * Entry: 00602801
 * Naming: address-based
 */


void FUN_00602801(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 8);
  }
  if (piVar1 != *(int **)(in_ECX + 8)) {
    do {
      thunk_FUN_00494f3a(piVar1[2]);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 8));
  }
  FUN_00602599();
  return;
}


