/*
 * Program: BF1942_r.exe
 * Function: FUN_005c7385
 * Entry: 005c7385
 * Naming: address-based
 */


int FUN_005c7385(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x58) {
    FUN_005c7312(in_ECX,param_1);
    in_ECX = in_ECX + 0x58;
  }
  return in_ECX;
}


