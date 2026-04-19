// Function: FUN_00662da0
// Address: 00662da0


undefined4 __thiscall
FUN_00662da0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = (float)param_4[1];
  local_1c = *param_4;
  local_14 = param_4[2];
  local_10 = *(undefined4 *)(param_1 + 0x1c);
  piVar1 = (int *)(param_1 + 8);
  local_c = 0;
  local_30 = param_1;
  iVar2 = (**(code **)(*piVar1 + 8))();
  while (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x24))(iVar2);
    iVar4 = (**(code **)(*piVar1 + 0x58))();
    if (iVar2 == iVar4) {
      local_30 = -0x3f800000;
      uStack_2c = 0x40400000;
      FUN_007f4620(param_2,1);
      piVar5 = &local_30;
    }
    else {
      iStack_28 = 0x3f800000;
      uStack_24 = 0x3f800000;
      piVar5 = &iStack_28;
    }
    (**(code **)(*piVar3 + 0x58))(param_2,piVar5,auStack_20,param_5);
    iVar2 = (**(code **)(*piVar1 + 0x10))(iVar2);
    local_18 = local_18 + *(float *)(local_30 + 0x1c);
  }
  return 1;
}


