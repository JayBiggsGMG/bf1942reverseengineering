// Function: FUN_0060b1e0
// Address: 0060b1e0


void __fastcall FUN_0060b1e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_00914c14;
  local_4 = param_1;
  FUN_0060b190();
  FUN_00618930(param_1);
  local_4 = param_1;
  FUN_00609da0(&local_4);
  FUN_00609fe0();
  puVar1 = (undefined4 *)param_1[0x1f];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[0x1f]);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  return;
}


