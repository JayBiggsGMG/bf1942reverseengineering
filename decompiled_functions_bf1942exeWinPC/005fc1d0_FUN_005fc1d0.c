// Function: FUN_005fc1d0
// Address: 005fc1d0


void __fastcall FUN_005fc1d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_009142ac;
  puVar1 = (undefined4 *)param_1[0xc];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  local_4 = param_1;
  FUN_00478870(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[0xc]);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_005bc140();
  return;
}


