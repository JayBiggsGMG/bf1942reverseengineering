/*
 * Program: BF1942_r.exe
 * Function: FUN_007a3012
 * Entry: 007a3012
 * Naming: address-based
 */


undefined4 FUN_007a3012(void)

{
  int in_ECX;
  
  FUN_0077baf2();
  *(undefined1 *)(in_ECX + 0x81) = 1;
  FUN_007a2ec1(0);
  *(undefined4 *)(DAT_00c1c248 + 0x208) = 5;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  *(undefined1 *)(in_ECX + 0x82) = 0;
  return 1;
}


