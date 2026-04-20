/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00431d51
 * Entry: 004062a3
 * Naming: address-based
 */


int thunk_FUN_00431d51(int param_1,int param_2)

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


