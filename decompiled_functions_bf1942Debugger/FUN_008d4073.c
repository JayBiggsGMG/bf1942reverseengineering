/*
 * Program: BF1942_r.exe
 * Function: FUN_008d4073
 * Entry: 008d4073
 * Naming: address-based
 */


void FUN_008d4073(void)

{
  int in_ECX;
  undefined4 local_10 [2];
  undefined4 local_8;
  
  local_10[0] = 0;
  local_8 = 0;
  FUN_008d404a(local_10);
  (**(code **)(**(int **)(in_ECX + 0x44) + 0x44))(local_10[0],local_8);
  FUN_00921ea8();
  return;
}


