/*
 * Program: BF1942_r.exe
 * Function: FUN_008a85da
 * Entry: 008a85da
 * Naming: address-based
 */


void FUN_008a85da(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
  if (iVar1 == 0x9495) {
    iVar1 = (**(code **)(*DAT_00c285dc + 0x18))(param_1[0x48]);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*param_1 + 0x34))(param_1,iVar1);
      FUN_008a817a(uVar2,param_1,iVar1);
    }
  }
  return;
}


