// Function: FUN_006703b0
// Address: 006703b0


undefined4 __thiscall FUN_006703b0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = DAT_00914b60;
  piVar1 = (int *)(**(code **)(*param_2 + 8))(DAT_00914b60);
  uVar2 = (**(code **)(*param_2 + 0x30))();
  uVar3 = (**(code **)(*param_2 + 0x34))();
  uVar4 = (**(code **)(*param_2 + 0x20))();
  uVar5 = (**(code **)(*piVar1 + 0x14))();
  (**(code **)(*param_2 + 0x14))();
  (**(code **)(*(int *)*param_1 + 0x50))
            ((int *)*param_1,uVar2,uVar3,uVar4,0,uVar5,2,&stack0x00000000);
  DAT_009c9d44 = DAT_009c9d44 + 1;
  (**(code **)(*piVar1 + 0x1c))(uVar6);
  return 1;
}


