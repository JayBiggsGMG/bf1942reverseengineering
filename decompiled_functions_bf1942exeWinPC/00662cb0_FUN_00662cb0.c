// Function: FUN_00662cb0
// Address: 00662cb0


void __thiscall
FUN_00662cb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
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
      (**(code **)(*piVar3 + 0x54))(param_2,&local_30,auStack_20,param_5,param_6);
    }
    else {
      uStack_28 = 0x3f800000;
      uStack_24 = 0x3f800000;
      (**(code **)(*piVar3 + 0x54))(param_2,&uStack_28,auStack_20,param_5,param_6);
    }
    iVar2 = (**(code **)(*piVar1 + 0x10))(iVar2);
    local_18 = local_18 + *(float *)(local_30 + 0x1c);
  }
  return;
}


