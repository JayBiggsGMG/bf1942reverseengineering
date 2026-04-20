/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042d3e9
 * Entry: 004064dd
 * Naming: address-based
 */


void thunk_FUN_0042d3e9(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    thunk_FUN_0042bf91(in_ECX,in_ECX);
    thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}


