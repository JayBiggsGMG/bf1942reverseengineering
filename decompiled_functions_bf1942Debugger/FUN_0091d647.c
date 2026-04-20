/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d647
 * Entry: 0091d647
 * Naming: address-based
 */


void FUN_0091d647(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (*(int *)(in_ECX + 0x14) == *(int *)(in_ECX + 0x18)) {
    FUN_0091d608();
  }
  FUN_0091ae43(&local_c);
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  return;
}


