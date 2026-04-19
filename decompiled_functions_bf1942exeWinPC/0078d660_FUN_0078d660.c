// Function: FUN_0078d660
// Address: 0078d660


void FUN_0078d660(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_EBX;
  
  uVar2 = (**(code **)(*param_1 + 0xd4))();
  piVar3 = (int *)(**(code **)(*DAT_00a7860c + 0x2c))(uVar2);
  iVar1 = *piVar3;
  uVar2 = (**(code **)(*param_1 + 0xdc))(uVar2);
  uVar2 = (**(code **)(iVar1 + 0x78))(uVar2);
  (**(code **)(unaff_EBX + 0x6c))(uVar2);
  return;
}


