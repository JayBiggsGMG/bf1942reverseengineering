/*
 * Program: BF1942_r.exe
 * Function: FUN_00431d51
 * Entry: 00431d51
 * Naming: address-based
 */


int FUN_00431d51(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    if (in_ECX != 0) {
      thunk_FUN_00431728(param_1);
    }
    in_ECX = in_ECX + 0x24;
  }
  return in_ECX;
}


