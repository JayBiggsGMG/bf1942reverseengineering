// Function: FUN_00503060
// Address: 00503060


void __thiscall FUN_00503060(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (param_2[0x1c] == 0) {
    return;
  }
  uVar1 = param_2[1];
  if ((uVar1 & 0x200) == 0) {
    if ((uVar1 & 0x8000000) == 0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x18))();
      param_2[0x1c] = 0;
      return;
    }
    piVar2 = *(int **)(param_1 + 0x18);
  }
  else {
    if ((uVar1 & 0x8000000) == 0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(param_2[0x1c]);
      param_2[0x1c] = 0;
      return;
    }
    piVar2 = *(int **)(param_1 + 8);
  }
  (**(code **)(*piVar2 + 0x18))();
  (**(code **)(*param_2 + 0x28))(0,0x8000000);
  param_2[0x1c] = 0;
  return;
}


