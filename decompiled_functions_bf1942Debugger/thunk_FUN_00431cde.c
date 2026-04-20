/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00431cde
 * Entry: 00406a0a
 * Naming: address-based
 */


void thunk_FUN_00431cde(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    thunk_FUN_0043188e(in_ECX);
  }
  return;
}


