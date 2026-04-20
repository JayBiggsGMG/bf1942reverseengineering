/*
 * Program: BF1942_r.exe
 * Function: FUN_005794dd
 * Entry: 005794dd
 * Naming: address-based
 */


int FUN_005794dd(int param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  local_c = *(undefined4 *)(param_1 + 0x48);
  local_8 = param_1;
  FUN_0051309f(local_14,&local_c);
  return *(int *)(in_ECX + 300) + -1;
}


