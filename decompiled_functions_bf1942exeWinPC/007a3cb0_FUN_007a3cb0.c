// Function: FUN_007a3cb0
// Address: 007a3cb0


void __fastcall FUN_007a3cb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_00939cd8;
  puVar1 = (undefined4 *)param_1[8];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  local_4 = param_1;
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[8]);
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_007a3920(&local_4,*(undefined4 *)param_1[5],(undefined4 *)param_1[5]);
  FUN_0045bb60(param_1[5]);
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_007a3920(&local_4,*(undefined4 *)param_1[2],(undefined4 *)param_1[2]);
  FUN_0045bb60(param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_LAB_00939cc8;
  return;
}


