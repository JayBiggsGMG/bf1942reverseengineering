// Function: FUN_0050dd60
// Address: 0050dd60


void __fastcall FUN_0050dd60(int *param_1)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0x3a) = 0;
  if ((int *)param_1[0x13] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)param_1[0x13] + 0x20))();
    if ((uVar1 & 4) == 0) {
      (**(code **)(*param_1 + 0x28))(2,0);
    }
    uVar1 = (**(code **)(*(int *)param_1[0x13] + 0x20))();
    if ((uVar1 & 2) == 0) {
      (**(code **)(*param_1 + 0x28))(0x800,0);
    }
    uVar1 = (**(code **)(*(int *)param_1[0x13] + 0x20))();
    if ((uVar1 & 8) == 0) {
      (**(code **)(*param_1 + 0x28))(0x40,0);
    }
    (**(code **)(*(int *)param_1[0x13] + 0x24))(0x20,0);
  }
  return;
}


