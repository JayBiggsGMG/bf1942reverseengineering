/*
 * Program: BF1942_r.exe
 * Function: FUN_004fb166
 * Entry: 004fb166
 * Naming: address-based
 */


undefined4 FUN_004fb166(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x44);
  *(undefined1 *)(in_ECX + 0x24) = 1;
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    if (piVar2[4] != 0) {
      thunk_FUN_00494f9e(piVar2[4]);
      piVar2[4] = 0;
    }
    FUN_004fa45a();
    piVar1 = *(int **)(in_ECX + 0x44);
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x20));
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  return 1;
}


