/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff018
 * Entry: 008ff018
 * Naming: address-based
 */


void FUN_008ff018(float param_1,float param_2)

{
  int *in_ECX;
  int local_c;
  int local_8;
  
  local_c = in_ECX[3];
  local_8 = in_ECX[4];
  in_ECX[1] = (int)(param_1 * -0.5);
  in_ECX[2] = (int)(param_2 * -0.5);
  in_ECX[4] = (int)param_2;
  in_ECX[3] = (int)param_1;
  (**(code **)(*in_ECX + 0xb8))(&local_c,in_ECX + 3);
  return;
}


