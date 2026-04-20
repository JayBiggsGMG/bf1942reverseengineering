/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a111a
 * Entry: 004056dc
 * Naming: address-based
 */


int thunk_FUN_004a111a(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x44) {
    thunk_FUN_004a10d3(in_ECX,param_1);
    in_ECX = in_ECX + 0x44;
  }
  return in_ECX;
}


