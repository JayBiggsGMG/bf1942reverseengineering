/*
 * Program: BF1942_r.exe
 * Function: FUN_0083b43e
 * Entry: 0083b43e
 * Naming: address-based
 */


void FUN_0083b43e(int param_1,int param_2)

{
  char cVar1;
  int *in_ECX;
  float local_c;
  float local_8;
  
  local_c = (float)param_1;
  local_8 = (float)param_2;
  cVar1 = (**(code **)(*(int *)in_ECX[4] + 0x84))(in_ECX[3],&local_c);
  *(char *)(in_ECX + 2) = cVar1;
  if (cVar1 != '\0') {
    *in_ECX = param_1;
    in_ECX[1] = param_2;
  }
  return;
}


