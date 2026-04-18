// Function: FUN_006705d0
// Address: 006705d0


undefined4 __thiscall FUN_006705d0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar7 = DAT_00914b88;
  piVar1 = (int *)(**(code **)(*param_2 + 8))(DAT_00914b88);
  uVar2 = (**(code **)(*param_2 + 0x30))();
  uVar3 = (**(code **)(*param_2 + 0x34))();
  uVar4 = (**(code **)(*param_2 + 0x38))();
  iVar5 = (**(code **)(*param_2 + 0x20))();
  uVar6 = (**(code **)(*piVar1 + 0x14))();
  (**(code **)(*param_2 + 0x14))();
  (**(code **)(*(int *)*param_1 + 0x54))((int *)*param_1,uVar2,uVar3,uVar4,iVar5,0,uVar6,1);
  DAT_009c9d44 = DAT_009c9d44 + 1;
  (**(code **)(*piVar1 + 0x1c))(uVar7);
  if (iVar5 == 0) {
    iVar5 = *piVar1;
    uVar7 = (**(code **)(*(int *)register0x00000010 + 0x34))(register0x00000010);
    (**(code **)(iVar5 + 0xc))(uVar7);
  }
  return 1;
}


