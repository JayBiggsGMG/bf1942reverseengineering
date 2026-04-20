/*
 * Program: BF1942_r.exe
 * Function: FUN_008258b9
 * Entry: 008258b9
 * Naming: address-based
 */


int FUN_008258b9(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0082589d(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


