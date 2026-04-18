// Function: FUN_005fec10
// Address: 005fec10


void __fastcall FUN_005fec10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  iVar1 = param_1[9];
  *param_1 = &PTR_LAB_009142fc;
  local_4 = param_1;
  if (iVar1 != 0) {
    FUN_005fdc40();
    FUN_0045bb60(iVar1);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  FUN_005fdec0(&local_4,*(undefined4 *)param_1[0xe],(undefined4 *)param_1[0xe]);
  FUN_0045bb60(param_1[0xe]);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_005fdec0(&local_4,*(undefined4 *)param_1[0xb],(undefined4 *)param_1[0xb]);
  FUN_0045bb60(param_1[0xb]);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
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


