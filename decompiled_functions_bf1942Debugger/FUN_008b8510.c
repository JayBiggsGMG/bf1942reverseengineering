/*
 * Program: BF1942_r.exe
 * Function: FUN_008b8510
 * Entry: 008b8510
 * Naming: address-based
 */


undefined4 FUN_008b8510(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008b84f9();
  if ((iVar1 == 0) || (iVar1 == param_1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


