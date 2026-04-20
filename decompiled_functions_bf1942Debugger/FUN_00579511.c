/*
 * Program: BF1942_r.exe
 * Function: FUN_00579511
 * Entry: 00579511
 * Naming: address-based
 */


int FUN_00579511(int param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  local_c = *(undefined4 *)(param_1 + 0x48);
  local_8 = param_1;
  FUN_0051309f(local_14,&local_c);
  return *(int *)(in_ECX + 0x138) + -1;
}


