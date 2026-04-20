/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00431e12
 * Entry: 00403cec
 * Naming: address-based
 */


void thunk_FUN_00431e12(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      thunk_FUN_00431728(param_1);
    }
    in_ECX = in_ECX + 0x24;
  }
  return;
}


