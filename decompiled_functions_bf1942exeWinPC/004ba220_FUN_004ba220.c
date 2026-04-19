// Function: FUN_004ba220
// Address: 004ba220


void __fastcall FUN_004ba220(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_008dc52c;
  local_4 = param_1;
  FUN_004b99c0();
  puVar3 = param_1 + 0x27;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  FUN_004b9900(&local_4,*(undefined4 *)param_1[0x18],(undefined4 *)param_1[0x18]);
  FUN_0045bb60(param_1[0x18]);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  FUN_007f9b20();
  FUN_007f9b20();
  puVar3 = (undefined4 *)param_1[0xb];
  if (puVar3 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar3;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar3);
  FUN_0045bb60(param_1[0xb]);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_007f9b20();
  return;
}


