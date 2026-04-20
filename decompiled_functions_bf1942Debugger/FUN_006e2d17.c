/*
 * Program: BF1942_r.exe
 * Function: FUN_006e2d17
 * Entry: 006e2d17
 * Naming: address-based
 */


int FUN_006e2d17(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    if (in_ECX != 0) {
      FUN_006e245e(param_1);
    }
    in_ECX = in_ECX + 0x20;
  }
  return in_ECX;
}


