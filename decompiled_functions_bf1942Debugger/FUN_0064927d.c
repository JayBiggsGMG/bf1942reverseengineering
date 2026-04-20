/*
 * Program: BF1942_r.exe
 * Function: FUN_0064927d
 * Entry: 0064927d
 * Naming: address-based
 */


int FUN_0064927d(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x44) {
    FUN_00649243(in_ECX,param_1);
    in_ECX = in_ECX + 0x44;
  }
  return in_ECX;
}


