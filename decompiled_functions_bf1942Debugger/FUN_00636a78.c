/*
 * Program: BF1942_r.exe
 * Function: FUN_00636a78
 * Entry: 00636a78
 * Naming: address-based
 */


undefined4 FUN_00636a78(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_00631215();
  if (iVar1 != 0) {
    uVar2 = FUN_006369e1(in_ECX);
    return uVar2;
  }
  return 0;
}


