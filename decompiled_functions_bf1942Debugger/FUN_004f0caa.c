/*
 * Program: BF1942_r.exe
 * Function: FUN_004f0caa
 * Entry: 004f0caa
 * Naming: address-based
 */


int FUN_004f0caa(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_004efa95(param_1);
    in_ECX = in_ECX + 0x20;
  }
  return in_ECX;
}


