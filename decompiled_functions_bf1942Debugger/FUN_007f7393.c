/*
 * Program: BF1942_r.exe
 * Function: FUN_007f7393
 * Entry: 007f7393
 * Naming: address-based
 */


int FUN_007f7393(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    FUN_007f7075();
    in_ECX = in_ECX + 0xc;
  }
  return in_ECX;
}


