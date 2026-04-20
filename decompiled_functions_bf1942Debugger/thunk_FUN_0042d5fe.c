/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042d5fe
 * Entry: 0040717b
 * Naming: address-based
 */


void thunk_FUN_0042d5fe(void)

{
  int in_ECX;
  undefined1 auStack_4 [4];
  
  thunk_FUN_0042d425(auStack_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


