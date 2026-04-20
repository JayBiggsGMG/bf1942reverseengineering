/*
 * Program: BF1942_r.exe
 * Function: FUN_006408a9
 * Entry: 006408a9
 * Naming: address-based
 */


int FUN_006408a9(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x4c) {
    if (in_ECX != 0) {
      FUN_0063fc07(param_1);
    }
    in_ECX = in_ECX + 0x4c;
  }
  return in_ECX;
}


