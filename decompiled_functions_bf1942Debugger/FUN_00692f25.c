/*
 * Program: BF1942_r.exe
 * Function: FUN_00692f25
 * Entry: 00692f25
 * Naming: address-based
 */


void FUN_00692f25(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x4a0) + 0x40))(1);
  (**(code **)(**(int **)(in_ECX + 0x4a0) + 0x28))(0x3c23d70a);
  (**(code **)(**(int **)(in_ECX + 0x4a0) + 0x30))(0x3f800000);
  (**(code **)(**(int **)(in_ECX + 0x4a0) + 0x48))(0x44480000);
  (**(code **)(**(int **)(in_ECX + 0x4a0) + 0x50))(0x44160000);
  (**(code **)(**(int **)(in_ECX + 0x4a0) + 100))();
  thunk_FUN_0049d716();
  return;
}


