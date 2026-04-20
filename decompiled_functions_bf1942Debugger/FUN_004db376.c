/*
 * Program: BF1942_r.exe
 * Function: FUN_004db376
 * Entry: 004db376
 * Naming: address-based
 */


int FUN_004db376(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    FUN_004da89d(param_1);
    in_ECX = in_ECX + 0x38;
  }
  return in_ECX;
}


