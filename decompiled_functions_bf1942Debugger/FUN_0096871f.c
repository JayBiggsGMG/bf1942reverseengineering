/*
 * Program: BF1942_r.exe
 * Function: FUN_0096871f
 * Entry: 0096871f
 * Naming: address-based
 */


undefined4 FUN_0096871f(void)

{
  int iVar1;
  undefined3 uVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if ((iVar1 != in_ECX[1]) && (iVar1 != in_ECX[2])) {
    return CONCAT31(uVar2,in_ECX[1] == in_ECX[2]);
  }
  return CONCAT31(uVar2,1);
}


