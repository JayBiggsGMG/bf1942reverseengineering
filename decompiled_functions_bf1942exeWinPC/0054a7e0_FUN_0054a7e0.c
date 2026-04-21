// Function: FUN_0054a7e0
// Address: 0054a7e0


void __fastcall FUN_0054a7e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_LAB_008f8670;
  param_1[0x1b] = &PTR_LAB_008f8660;
  param_1[0x47] = &PTR_LAB_008f85b8;
  (**(code **)(*DAT_0097d764 + 0x90))(param_1);
  if (param_1[0x66] != 0) {
    FUN_0045bb60(param_1[0x66]);
  }
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  if (param_1[0x62] != 0) {
    FUN_0045bb60(param_1[0x62]);
  }
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  puVar1 = (undefined4 *)param_1[0x5f];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&stack0xfffffff8,uVar2,puVar1);
  FUN_0045bb60(param_1[0x5f]);
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  puVar1 = (undefined4 *)param_1[0x5c];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&stack0xfffffff8,uVar2,puVar1);
  FUN_0045bb60(param_1[0x5c]);
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  FUN_00468e00(&stack0xfffffff8,*(undefined4 *)param_1[0x59],(undefined4 *)param_1[0x59]);
  FUN_0045bb60(param_1[0x59]);
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  FUN_00468e00(&stack0xfffffff8,*(undefined4 *)param_1[0x56],(undefined4 *)param_1[0x56]);
  FUN_0045bb60(param_1[0x56]);
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  puVar1 = (undefined4 *)param_1[0x52];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&stack0xfffffff8,uVar2,puVar1);
  FUN_0045bb60(param_1[0x52]);
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  FUN_00536f70();
  return;
}


