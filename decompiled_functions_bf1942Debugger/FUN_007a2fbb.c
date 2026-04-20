/*
 * Program: BF1942_r.exe
 * Function: FUN_007a2fbb
 * Entry: 007a2fbb
 * Naming: address-based
 */


undefined4 FUN_007a2fbb(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_0077baf2();
  *(undefined1 *)(in_ECX + 0x81) = 0;
  FUN_007a2ec1(0);
  iVar1 = (**(code **)(*DAT_00c285dc + 0x20))();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xa9) == '\0')) {
    FUN_007a2b1d();
  }
  *(undefined4 *)(DAT_00c1c248 + 0x208) = 5;
  *(undefined1 *)(in_ECX + 0x82) = 0;
  return 1;
}


