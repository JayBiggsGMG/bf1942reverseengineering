// Function: FUN_007a7ff0
// Address: 007a7ff0


void __fastcall FUN_007a7ff0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_0093a458;
  puVar1 = (undefined4 *)param_1[7];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  local_4 = param_1;
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[7]);
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c654 = DAT_00a8c654 + 1;
  *param_1 = &PTR_LAB_00937810;
  return;
}


