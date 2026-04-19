// Function: FUN_00670450
// Address: 00670450


undefined4 __thiscall FUN_00670450(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_EDI;
  
  piVar1 = (int *)(**(code **)(*param_2 + 8))(DAT_00914b90);
  uVar2 = (**(code **)(*param_2 + 0x30))();
  uVar3 = (**(code **)(*param_2 + 0x34))();
  uVar4 = (**(code **)(*piVar1 + 0x14))();
  (**(code **)(*param_2 + 0x14))();
  uVar5 = (**(code **)(*piVar1 + 0x24))();
  (**(code **)(*(int *)*param_1 + 0x68))((int *)*param_1,uVar2,uVar3,uVar4,uVar5,&stack0x00000000);
  DAT_009c9d44 = DAT_009c9d44 + 1;
  (**(code **)(*piVar1 + 0x1c))(unaff_EDI);
  return 1;
}


