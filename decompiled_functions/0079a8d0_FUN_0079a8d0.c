// Function: FUN_0079a8d0
// Address: 0079a8d0


void __fastcall FUN_0079a8d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_00939630;
  puStack_4 = param_1;
  if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xe])(1);
    param_1[0xe] = 0;
  }
  if ((undefined4 *)param_1[0xf] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xf])(1);
    param_1[0xf] = 0;
  }
  puVar1 = (undefined4 *)param_1[0xc];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0079a120(&puStack_4,uVar2,puVar1);
  FUN_0045bb60(param_1[0xc]);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  puVar1 = (undefined4 *)param_1[9];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&puStack_4,uVar2,puVar1);
  FUN_0045bb60(param_1[9]);
  param_1[9] = 0;
  param_1[10] = 0;
  puVar1 = (undefined4 *)param_1[6];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0079a4c0(&puStack_4,uVar2,puVar1);
  FUN_0045bb60(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&puStack_4,uVar2,puVar1);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_0078d120();
  return;
}


