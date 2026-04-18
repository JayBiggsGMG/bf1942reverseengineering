// Function: FUN_007a2e80
// Address: 007a2e80


void __fastcall FUN_007a2e80(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_FUN_00939b60;
  piVar1 = (int *)(**(code **)(*(int *)param_1[1] + 0x10))();
  iVar2 = (**(code **)(*piVar1 + 0x24))(DAT_008ea3dc,DAT_008ea3dc);
  if (iVar2 == 0) {
    iVar2 = *DAT_0098fe88;
    uVar3 = (**(code **)(*(int *)param_1[1] + 0x10))(param_1[7]);
    (**(code **)(iVar2 + 0x2c))(0,uVar3);
    iVar2 = *DAT_0098fe88;
    uVar3 = (**(code **)(*(int *)param_1[1] + 0x10))(param_1[7]);
    (**(code **)(iVar2 + 0x2c))(1,uVar3);
  }
  FUN_0045bb60(param_1[7]);
  *param_1 = &PTR_LAB_00936888;
  return;
}


