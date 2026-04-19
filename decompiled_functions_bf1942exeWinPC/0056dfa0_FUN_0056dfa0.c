// Function: FUN_0056dfa0
// Address: 0056dfa0


void __fastcall FUN_0056dfa0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_008fc3c8;
  local_4 = param_1;
  FUN_0056d840();
  FUN_0045bb60(param_1[0xf]);
  FUN_004f53e0(&local_4,*(undefined4 *)param_1[0xd],(undefined4 *)param_1[0xd]);
  FUN_0045bb60(param_1[0xd]);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  puVar1 = (undefined4 *)param_1[10];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[10]);
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_004f53e0(&local_4,*(undefined4 *)param_1[6],(undefined4 *)param_1[6]);
  FUN_0045bb60(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00547240(&local_4,*(undefined4 *)param_1[3],(undefined4 *)param_1[3]);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


