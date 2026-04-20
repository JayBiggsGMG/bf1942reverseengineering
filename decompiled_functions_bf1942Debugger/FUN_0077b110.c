/*
 * Program: BF1942_r.exe
 * Function: FUN_0077b110
 * Entry: 0077b110
 * Naming: address-based
 */


undefined4 FUN_0077b110(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_008e8c9b();
  FUN_00779cd2();
  iVar1 = *(int *)(DAT_00d07898 + 0x20);
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  *(undefined4 *)(iVar1 + 0x50) = 0;
  FUN_00775a41();
  FUN_008e7c79(0);
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x70))(0);
  FUN_0077aa6c();
  return 1;
}


