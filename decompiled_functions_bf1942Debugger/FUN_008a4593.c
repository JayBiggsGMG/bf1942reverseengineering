/*
 * Program: BF1942_r.exe
 * Function: FUN_008a4593
 * Entry: 008a4593
 * Naming: address-based
 */


char FUN_008a4593(int param_1,int param_2)

{
  char cVar1;
  int *in_ECX;
  float local_c;
  float local_8;
  
  local_c = (float)param_1;
  local_8 = (float)param_2;
  cVar1 = (**(code **)(*(int *)in_ECX[4] + 0x80))(in_ECX[3],&local_c,in_ECX[5]);
  *(char *)(in_ECX + 2) = cVar1;
  if (cVar1 != '\0') {
    *in_ECX = param_1;
    in_ECX[1] = param_2;
  }
  if (*(char *)((int)in_ECX + 10) != '\0') {
    cVar1 = cVar1 == '\0';
  }
  return cVar1;
}


