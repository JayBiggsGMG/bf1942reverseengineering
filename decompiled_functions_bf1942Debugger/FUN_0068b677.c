/*
 * Program: BF1942_r.exe
 * Function: FUN_0068b677
 * Entry: 0068b677
 * Naming: address-based
 */


undefined4 FUN_0068b677(int param_1)

{
  int in_ECX;
  int *piVar1;
  
  if (*(undefined4 **)(in_ECX + 0x30) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x30);
  }
  if (piVar1 != *(int **)(in_ECX + 0x30)) {
    do {
      thunk_FUN_0042fe2d(*(undefined4 *)(param_1 + 4),piVar1 + 2);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x30));
  }
  return 1;
}


