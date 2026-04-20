/*
 * Program: BF1942_r.exe
 * Function: FUN_0086a32a
 * Entry: 0086a32a
 * Naming: address-based
 */


void FUN_0086a32a(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0xcc))();
  iVar2 = FUN_007f13a4(uVar1);
  if (iVar2 == -0x24) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x2c);
  }
  FUN_00868525(param_1,param_2,param_3,iVar2,uVar1);
  return;
}


