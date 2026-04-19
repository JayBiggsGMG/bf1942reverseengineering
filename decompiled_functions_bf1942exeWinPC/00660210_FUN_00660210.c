// Function: FUN_00660210
// Address: 00660210


void __fastcall FUN_00660210(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_009193e0;
  local_4 = param_1;
  FUN_005974a0(&local_4,*(undefined4 *)param_1[0x2e],(undefined4 *)param_1[0x2e]);
  FUN_0045bb60(param_1[0x2e]);
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  if (param_1[0x10] != 0) {
    FUN_0045bb60(param_1[0x10]);
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  if (param_1[0xc] != 0) {
    FUN_0045bb60(param_1[0xc]);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  puVar1 = (undefined4 *)param_1[9];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_00478870(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[9]);
  param_1[9] = 0;
  param_1[10] = 0;
  puVar1 = (undefined4 *)param_1[6];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}


