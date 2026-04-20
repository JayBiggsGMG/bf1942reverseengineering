/*
 * Program: BF1942_r.exe
 * Function: FUN_0057e551
 * Entry: 0057e551
 * Naming: address-based
 */


undefined4 FUN_0057e551(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = (**(code **)(*DAT_00c3b174 + 0x10))(0x148);
  if (iVar1 != 0) {
    uVar2 = FUN_0057cfe7(in_ECX);
    return uVar2;
  }
  return 0;
}


