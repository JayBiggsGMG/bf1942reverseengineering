// Function: FUN_00649220
// Address: 00649220


void __fastcall FUN_00649220(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_00918098;
  local_4 = param_1;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  FUN_00648d70(&local_4,*(undefined4 *)param_1[0xd],(undefined4 *)param_1[0xd]);
  FUN_0045bb60(param_1[0xd]);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  puVar1 = (undefined4 *)param_1[10];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0056f080(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[10]);
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[6] != 0) {
    FUN_006486f0(param_1 + 5,local_4);
    FUN_0045bb60(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_006489f0(&local_4,*(undefined4 *)param_1[3],(undefined4 *)param_1[3]);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


