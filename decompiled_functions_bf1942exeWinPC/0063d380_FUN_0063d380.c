// Function: FUN_0063d380
// Address: 0063d380


void __fastcall FUN_0063d380(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_00917150;
  param_1[1] = &PTR_LAB_00917134;
  puStack_4 = param_1;
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  FUN_0063cef0(&puStack_4,*(undefined4 *)param_1[7],(undefined4 *)param_1[7]);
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
  FUN_0063cfb0(&puStack_4,uVar2,puVar1);
  FUN_0045bb60(param_1[4]);
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


