/*
 * Program: BF1942_r.exe
 * Function: FUN_0088bca6
 * Entry: 0088bca6
 * Naming: address-based
 */


void FUN_0088bca6(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_EBX;
  
  uVar2 = (**(code **)(*param_1 + 0xd4))();
  piVar3 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(uVar2);
  iVar1 = *piVar3;
  uVar2 = (**(code **)(*param_1 + 0xdc))(uVar2);
  uVar2 = (**(code **)(iVar1 + 0x78))(uVar2);
  (**(code **)(unaff_EBX + 0x84))(uVar2);
  return;
}


