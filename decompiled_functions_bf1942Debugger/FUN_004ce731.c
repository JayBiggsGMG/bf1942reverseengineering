/*
 * Program: BF1942_r.exe
 * Function: FUN_004ce731
 * Entry: 004ce731
 * Naming: address-based
 */


undefined4 FUN_004ce731(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_EDX;
  
  if ((-1 < in_EDX) && (iVar1 = FUN_004d0bc7(), in_EDX < iVar1)) {
    puVar2 = (undefined4 *)FUN_004d0bca();
    return *puVar2;
  }
  return 0;
}


