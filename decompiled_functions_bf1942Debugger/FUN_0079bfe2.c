/*
 * Program: BF1942_r.exe
 * Function: FUN_0079bfe2
 * Entry: 0079bfe2
 * Naming: address-based
 */


void FUN_0079bfe2(undefined4 param_1,float param_2)

{
  float fVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 200) != (char)param_1) {
    FUN_0079bf6b(param_1);
    *(char *)(in_ECX + 200) = (char)param_1;
  }
  if (*(float *)(in_ECX + 0xcc) != param_2) {
    fVar1 = param_2 * 5.0 + 0.1;
    FUN_0079bf8d(fVar1);
    FUN_0079bf8d(fVar1);
    *(float *)(in_ECX + 0xcc) = param_2;
  }
  return;
}


