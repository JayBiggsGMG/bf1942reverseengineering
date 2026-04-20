/*
 * Program: BF1942_r.exe
 * Function: FUN_0075b124
 * Entry: 0075b124
 * Naming: address-based
 */


int FUN_0075b124(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_0075b109(in_ECX,param_1);
    in_ECX = in_ECX + 0x2c;
  }
  return in_ECX;
}


