// Function: FUN_00781a50
// Address: 00781a50


void __fastcall FUN_00781a50(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_00938028;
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
  *param_1 = &PTR_LAB_00937fd0;
  return;
}


