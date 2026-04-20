/*
 * Program: BF1942_r.exe
 * Function: FUN_007231a2
 * Entry: 007231a2
 * Naming: address-based
 */


int FUN_007231a2(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_00723168(in_ECX,param_1);
    in_ECX = in_ECX + 0x14;
  }
  return in_ECX;
}


