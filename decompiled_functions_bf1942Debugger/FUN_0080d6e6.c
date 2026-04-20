/*
 * Program: BF1942_r.exe
 * Function: FUN_0080d6e6
 * Entry: 0080d6e6
 * Naming: address-based
 */


undefined4 FUN_0080d6e6(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*DAT_00c06104 + 0xb0))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00c06104 + 0x84))();
    if (iVar2 != 4) {
      return DAT_00d34c50;
    }
  }
  return 0;
}


