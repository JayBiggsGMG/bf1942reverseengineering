/*
 * Program: BF1942_r.exe
 * Function: FUN_0064111a
 * Entry: 0064111a
 * Naming: address-based
 */


uint FUN_0064111a(void)

{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  if (DAT_00c56930 != 0) {
    uVar1 = (**(code **)(*DAT_00c06104 + 0x7c))();
    uVar2 = FUN_008042d6(uVar1);
    return uVar2;
  }
  return in_EAX & 0xffffff00;
}


