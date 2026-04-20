/*
 * Program: BF1942_r.exe
 * Function: FUN_006d4356
 * Entry: 006d4356
 * Naming: address-based
 */


int FUN_006d4356(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_006d42e7(in_ECX,param_1);
    in_ECX = in_ECX + 0x20;
  }
  return in_ECX;
}


