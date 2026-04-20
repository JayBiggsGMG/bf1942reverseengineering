/*
 * Program: BF1942_r.exe
 * Function: FUN_006cd270
 * Entry: 006cd270
 * Naming: address-based
 */


void FUN_006cd270(int param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  int local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 8);
  local_c = in_ECX;
  FUN_006cb848(&local_c,&local_8);
  if (local_c == *(int *)(in_ECX + 0x2c)) {
    puVar1 = &param_1;
    FUN_006ccf52(&local_8);
  }
  else {
    puVar1 = &param_1;
  }
  FUN_006ccbb2(puVar1);
  return;
}


