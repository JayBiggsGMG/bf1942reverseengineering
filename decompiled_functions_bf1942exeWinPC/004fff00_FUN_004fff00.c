// Function: FUN_004fff00
// Address: 004fff00


void __fastcall FUN_004fff00(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = &PTR_LAB_008eb128;
  param_1[0x1b] = &PTR_LAB_008eb118;
  param_1[0x47] = &PTR_LAB_008eb0f0;
  param_1[0x48] = &PTR_LAB_008eb048;
  (**(code **)(*DAT_0097d764 + 0x90))(param_1);
  iVar3 = param_1[0xa6];
  if (iVar3 != 0) {
    FUN_00612200();
    (**(code **)(*DAT_009c9658 + 0x18))(iVar3);
  }
  iVar3 = param_1[0xa7];
  if (iVar3 != 0) {
    FUN_00612200();
    (**(code **)(*DAT_009c9658 + 0x18))(iVar3);
  }
  if ((undefined4 *)param_1[0x152] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x152])(1);
  }
  puVar1 = (undefined4 *)param_1[0x16a];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&stack0xfffffff8,uVar2,puVar1);
  FUN_0045bb60(param_1[0x16a]);
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  puVar1 = (undefined4 *)param_1[0x112];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&stack0xfffffff8,uVar2,puVar1);
  FUN_0045bb60(param_1[0x112]);
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  puVar1 = (undefined4 *)param_1[0x10f];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&stack0xfffffff8,uVar2,puVar1);
  FUN_0045bb60(param_1[0x10f]);
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  FUN_00468e00(&stack0xfffffff8,*(undefined4 *)param_1[0x10c],(undefined4 *)param_1[0x10c]);
  FUN_0045bb60(param_1[0x10c]);
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  puVar1 = (undefined4 *)param_1[0x109];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&stack0xfffffff8,uVar2,puVar1);
  FUN_0045bb60(param_1[0x109]);
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  if (param_1[0xf7] != 0) {
    FUN_0045bb60(param_1[0xf7]);
  }
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  FUN_00401fa0();
  FUN_00401fa0();
  iVar3 = 2;
  do {
    FUN_00401fa0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (param_1[0xa9] != 0) {
    FUN_0045bb60(param_1[0xa9]);
  }
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  if (param_1[0x88] != 0) {
    FUN_0045bb60(param_1[0x88]);
  }
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  puVar1 = (undefined4 *)param_1[0x4f];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&stack0xfffffff8,uVar2,puVar1);
  FUN_0045bb60(param_1[0x4f]);
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  if (param_1[0x4b] != 0) {
    FUN_0045bb60(param_1[0x4b]);
  }
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  FUN_00536f70();
  return;
}


