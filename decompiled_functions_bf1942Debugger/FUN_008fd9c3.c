/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd9c3
 * Entry: 008fd9c3
 * Naming: address-based
 */


undefined4 FUN_008fd9c3(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_00900553();
  uVar1 = FUN_0090056b();
  **(undefined4 **)(in_ECX + 8) = uVar1;
  return 1;
}


