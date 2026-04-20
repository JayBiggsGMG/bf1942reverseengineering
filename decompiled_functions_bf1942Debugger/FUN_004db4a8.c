/*
 * Program: BF1942_r.exe
 * Function: FUN_004db4a8
 * Entry: 004db4a8
 * Naming: address-based
 */


int FUN_004db4a8(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    if (in_ECX != 0) {
      FUN_004da55c(param_1);
    }
    in_ECX = in_ECX + 0x38;
  }
  return in_ECX;
}


