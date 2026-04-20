/*
 * Program: BF1942_r.exe
 * Function: FUN_0082c9ee
 * Entry: 0082c9ee
 * Naming: address-based
 */


void FUN_0082c9ee(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *DAT_00d35248;
  uVar2 = FUN_0084702f(*(undefined4 *)(in_ECX + 0x1c0),param_2,1,0);
  (**(code **)(iVar1 + 0x40))(param_1,uVar2);
  return;
}


