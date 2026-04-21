// Function: FUN_007245d0
// Address: 007245d0


void __fastcall FUN_007245d0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_00933648;
  if (DAT_00a898e8 == param_1) {
    DAT_00a898e8 = (undefined4 *)0x0;
  }
  piVar1 = *(int **)param_1[0xb];
  local_4 = param_1;
  if (piVar1 != (int *)param_1[0xb]) {
    do {
      if (*(undefined4 **)((int)piVar1 + 0x28) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)piVar1 + 0x28))(1);
      }
      piVar1 = (int *)FUN_00721470(&local_4,piVar1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)param_1[0xb]);
  }
  FUN_00723f60(&local_4,*(undefined4 *)param_1[0x1a],(undefined4 *)param_1[0x1a]);
  FUN_0045bb60(param_1[0x1a]);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_0040f3a0();
  FUN_0046a5c0(&local_4,*(undefined4 *)param_1[0x12],(undefined4 *)param_1[0x12]);
  FUN_0045bb60(param_1[0x12]);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_00723c20(&local_4,*(undefined4 *)param_1[0xe],(undefined4 *)param_1[0xe]);
  FUN_0045bb60(param_1[0xe]);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_00723b60(&local_4,*(undefined4 *)param_1[0xb],(undefined4 *)param_1[0xb]);
  FUN_0045bb60(param_1[0xb]);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
    FUN_0071d480(param_1 + 5,local_4);
    FUN_0045bb60(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  if (param_1[2] != 0) {
    FUN_0045bb60(param_1[2]);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


