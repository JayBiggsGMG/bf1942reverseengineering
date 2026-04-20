/*
 * Program: BF1942_r.exe
 * Function: FUN_006e2cee
 * Entry: 006e2cee
 * Naming: address-based
 */


int FUN_006e2cee(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    if (in_ECX != 0) {
      FUN_006e242c(param_1);
    }
    in_ECX = in_ECX + 0x30;
  }
  return in_ECX;
}


