/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004913d1
 * Entry: 00404697
 * Naming: address-based
 */


void thunk_FUN_004913d1(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 4) != '\0') {
    *(undefined4 *)(in_ECX + 0xc) = param_1;
    FUN_009103d0();
    FUN_0090fbd9();
  }
  return;
}


