// Function: FUN_0063e9e0
// Address: 0063e9e0


undefined4 __fastcall FUN_0063e9e0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uStack_14;
  int *piStack_10;
  
  piStack_10 = param_1 + 2;
  uStack_14 = 0;
  (**(code **)(*(int *)param_1[0x24] + 0x40))((int *)param_1[0x24],0);
  puVar4 = &uStack_14;
  uStack_14 = 0;
  (**(code **)(*(int *)param_1[0x24] + 0x84))((int *)param_1[0x24],puVar4);
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
    param_1[0x25] = 0;
  }
  uVar1 = FUN_00670c20(param_1[0x38]);
  uVar2 = FUN_00670850(param_1[0x33]);
  piVar3 = (int *)FUN_00672040(param_1[0x2f],param_1[0x30],uVar1,uVar2,0,0);
  param_1[0x25] = (int)piVar3;
  param_1[0xb] = (int)piVar3;
  piVar3 = (int *)(**(code **)(*piVar3 + 8))(DAT_00914b90);
  (**(code **)(*piVar3 + 0x1c))(puVar4);
  (**(code **)(*param_1 + 0x54))(3,0,0x3f800000,0);
  return 1;
}


