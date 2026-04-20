/*
 * Program: BF1942_r.exe
 * Function: FUN_00900050
 * Entry: 00900050
 * Naming: address-based
 */


undefined4 FUN_00900050(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_00900553();
  uVar1 = FUN_0090056b();
  *(undefined4 *)(in_ECX + 8) = uVar1;
  return 1;
}


