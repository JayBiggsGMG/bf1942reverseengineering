/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ab37c
 * Entry: 0040a970
 * Naming: address-based
 */


int thunk_FUN_004ab37c(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    thunk_FUN_004ab358(in_ECX,param_1);
    in_ECX = in_ECX + 0x28;
  }
  return in_ECX;
}


