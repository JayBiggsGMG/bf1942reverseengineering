// Function: FUN_007d1340
// Address: 007d1340


void __fastcall FUN_007d1340(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_0093cde8;
  puVar1 = (undefined4 *)param_1[0x1b];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  local_4 = param_1;
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[0x1b]);
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  FUN_007ece90();
  return;
}


