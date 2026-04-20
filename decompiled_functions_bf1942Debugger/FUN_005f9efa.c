/*
 * Program: BF1942_r.exe
 * Function: FUN_005f9efa
 * Entry: 005f9efa
 * Naming: address-based
 */


undefined4 FUN_005f9efa(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 0) {
    uVar1 = (**(code **)(*DAT_00c54448 + 8))(0xb54616fc);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  return *(undefined4 *)(in_ECX + 8);
}


