/*
 * Program: BF1942_r.exe
 * Function: FUN_007189e0
 * Entry: 007189e0
 * Naming: address-based
 */


int FUN_007189e0(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_007189c4(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


