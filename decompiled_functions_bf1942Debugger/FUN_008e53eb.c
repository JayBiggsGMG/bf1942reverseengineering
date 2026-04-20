/*
 * Program: BF1942_r.exe
 * Function: FUN_008e53eb
 * Entry: 008e53eb
 * Naming: address-based
 */


undefined1 FUN_008e53eb(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_008e46cd(param_1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(iVar2 + 0x18);
  }
  return uVar1;
}


