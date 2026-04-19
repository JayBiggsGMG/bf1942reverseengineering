// Function: FUN_005acb50
// Address: 005acb50


void __fastcall FUN_005acb50(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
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
  FUN_005aca90(&local_4,*(undefined4 *)param_1[4],(undefined4 *)param_1[4]);
  FUN_0045bb60(param_1[4]);
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_0059bd30();
  FUN_0045bb60(*param_1);
  return;
}


