/*
 * Program: BF1942_r.exe
 * Function: FUN_0043814e
 * Entry: 0043814e
 * Naming: address-based
 */


undefined4 FUN_0043814e(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)thunk_FUN_004379af();
    (**(code **)(*piVar1 + 0x58))();
  }
  return 0;
}


