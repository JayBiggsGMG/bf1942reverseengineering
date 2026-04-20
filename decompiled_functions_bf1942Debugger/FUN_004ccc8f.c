/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccc8f
 * Entry: 004ccc8f
 * Naming: address-based
 */


undefined4 FUN_004ccc8f(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  iVar1 = FUN_004cc7b5(in_ECX,in_EDX);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_004c75a6();
  return uVar2;
}


