// Function: FUN_0057b630
// Address: 0057b630


void __fastcall FUN_0057b630(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_4 [4];
  
  *param_1 = &PTR_LAB_008fde10;
  puVar1 = (undefined4 *)param_1[4];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(local_4,uVar2,puVar1);
  FUN_0056d840();
  FUN_0057ab60(*(undefined4 *)(param_1[0x10] + 4));
  *(undefined4 *)(param_1[0x10] + 4) = param_1[0x10];
  param_1[0x11] = 0;
  *(undefined4 *)param_1[0x10] = param_1[0x10];
  *(undefined4 *)(param_1[0x10] + 8) = param_1[0x10];
  FUN_0057ada0(local_4,*(undefined4 *)param_1[0x13],(undefined4 *)param_1[0x13]);
  FUN_0045bb60(param_1[0x13]);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_0057ada0(local_4,*(undefined4 *)param_1[0x10],(undefined4 *)param_1[0x10]);
  FUN_0045bb60(param_1[0x10]);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_004f53e0(local_4,*(undefined4 *)param_1[0xd],(undefined4 *)param_1[0xd]);
  FUN_0045bb60(param_1[0xd]);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_0056d840();
  FUN_0045bb60(param_1[9]);
  puVar1 = (undefined4 *)param_1[7];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[7]);
  param_1[7] = 0;
  param_1[8] = 0;
  puVar1 = (undefined4 *)param_1[4];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[4]);
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


