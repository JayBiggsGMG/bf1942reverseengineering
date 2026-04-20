/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a5ca8
 * Entry: 00401118
 * Naming: address-based
 */


void thunk_FUN_004a5ca8(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 auStack_4 [4];
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  thunk_FUN_00482245(auStack_4,uVar1);
  return;
}


