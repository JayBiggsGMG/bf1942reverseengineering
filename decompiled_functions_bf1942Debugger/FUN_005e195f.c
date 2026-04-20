/*
 * Program: BF1942_r.exe
 * Function: FUN_005e195f
 * Entry: 005e195f
 * Naming: address-based
 */


void FUN_005e195f(void)

{
  int iVar1;
  uint in_ECX;
  
  if (*(int **)(in_ECX + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x50) + 0x80))(-(uint)(in_ECX != 4) & in_ECX);
  }
  while (iVar1 = FUN_005e1575(), iVar1 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x124) + 0x18))();
  }
  FUN_005004da();
  return;
}


