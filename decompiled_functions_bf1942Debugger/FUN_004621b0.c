/*
 * Program: BF1942_r.exe
 * Function: FUN_004621b0
 * Entry: 004621b0
 * Naming: address-based
 */


undefined4 FUN_004621b0(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)thunk_FUN_00438d30();
    (**(code **)(*piVar1 + 0x160))();
  }
  return 0;
}


