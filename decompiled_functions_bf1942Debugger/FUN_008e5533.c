/*
 * Program: BF1942_r.exe
 * Function: FUN_008e5533
 * Entry: 008e5533
 * Naming: address-based
 */


undefined1 FUN_008e5533(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_008e46cd(0);
  iVar3 = FUN_008e46ee(uVar2,param_1);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(iVar3 + 0x61);
  }
  return uVar1;
}


