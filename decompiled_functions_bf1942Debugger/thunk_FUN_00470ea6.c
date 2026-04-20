/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00470ea6
 * Entry: 00402c1b
 * Naming: address-based
 */


undefined1 thunk_FUN_00470ea6(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa1c) != 0) {
    thunk_FUN_004252b4();
    iVar1 = *(int *)(in_ECX + 0xa1c);
    if (iVar1 != 0) {
      thunk_FUN_00425e05();
      thunk_FUN_00494f3a(iVar1);
    }
    *(undefined4 *)(in_ECX + 0xa1c) = 0;
  }
  return 1;
}


