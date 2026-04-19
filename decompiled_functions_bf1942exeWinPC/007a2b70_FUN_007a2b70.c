// Function: FUN_007a2b70
// Address: 007a2b70


void __fastcall FUN_007a2b70(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_00939ae0;
  puVar1 = (undefined4 *)param_1[9];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  local_4 = param_1;
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[9]);
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_LAB_00937fd0;
  return;
}


