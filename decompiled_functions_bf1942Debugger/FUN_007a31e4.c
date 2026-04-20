/*
 * Program: BF1942_r.exe
 * Function: FUN_007a31e4
 * Entry: 007a31e4
 * Naming: address-based
 */


undefined4 FUN_007a31e4(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_0077baf2();
  *(undefined1 *)(in_ECX + 0x81) = 0;
  FUN_007a2ec1(0);
  *(undefined4 *)(DAT_00c1c248 + 0x208) = 5;
  FUN_007806a8(1);
  iVar1 = *(int *)(DAT_00d0a410 + 0x3c);
  *(undefined1 *)(iVar1 + 0x3d) = 1;
  *(undefined1 *)(in_ECX + 0x82) = 0;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


