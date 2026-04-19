// Function: FUN_007a7e90
// Address: 007a7e90


void __fastcall FUN_007a7e90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_0093a404;
  local_4 = param_1;
  if (param_1[7] != 0) {
    FUN_0045bb60(param_1[7]);
  }
  if (param_1[9] != 0) {
    FUN_0045bb60(param_1[9]);
  }
  if (param_1[10] != 0) {
    FUN_0045bb60(param_1[10]);
  }
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[5]);
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_0093a3e0;
  return;
}


