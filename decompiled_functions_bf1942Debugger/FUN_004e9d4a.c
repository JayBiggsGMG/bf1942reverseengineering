/*
 * Program: BF1942_r.exe
 * Function: FUN_004e9d4a
 * Entry: 004e9d4a
 * Naming: address-based
 */


undefined4 FUN_004e9d4a(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  iVar1 = FUN_004e8c44(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    param_1 = CONCAT13((char)uVar2,(undefined3)param_1);
    FUN_004e9ca4((int)&param_1 + 3);
    uVar2 = FUN_004e6684(iVar1);
  }
  return uVar2;
}


