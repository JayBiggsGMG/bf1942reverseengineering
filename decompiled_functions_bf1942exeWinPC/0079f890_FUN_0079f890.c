// Function: FUN_0079f890
// Address: 0079f890


void FUN_0079f890(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
  if (iVar1 == DAT_008dcd18) {
    iVar1 = (**(code **)(*DAT_0097d76c + 0x18))(param_1[0x48]);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*param_1 + 0x34))(param_1,iVar1);
      FUN_0079f3d0(uVar2,param_1,iVar1);
    }
  }
  return;
}


