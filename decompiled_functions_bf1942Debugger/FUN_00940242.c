/*
 * Program: BF1942_r.exe
 * Function: FUN_00940242
 * Entry: 00940242
 * Naming: address-based
 */


int FUN_00940242(undefined4 param_1)

{
  int iVar1;
  undefined1 local_104 [256];
  
  iVar1 = FUN_0093e727();
  if (-1 < iVar1) {
    iVar1 = FUN_0093fd76(param_1,local_104);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


