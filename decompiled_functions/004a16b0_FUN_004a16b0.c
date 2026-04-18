// Function: FUN_004a16b0
// Address: 004a16b0


void __thiscall FUN_004a16b0(int *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_004a14d0(param_2 & 0xffa6f7e7,param_3 & 0xfffef7e7);
  param_2 = param_2 & ~param_1[1];
  param_3 = param_3 & param_1[1];
  if ((param_2 == 0) && (param_3 == 0)) {
    return;
  }
  if ((param_2 & 0x100000) != 0) {
    if (param_1[0x14] == 0) {
      param_2 = param_2 & 0xffefffff;
    }
    (**(code **)(*param_1 + 0xb8))(0x100000,0);
  }
  if (((param_2 & 0x80000) != 0) && ((int *)param_1[0x14] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[0x14] + 0x28))(0x80000,0);
  }
  if ((((param_2 & 0x400000) != 0) &&
      ((**(code **)(*param_1 + 0xb8))(0x400000,0), param_1[0x14] == 0)) &&
     ((*(byte *)(param_1 + 1) & 8) == 0)) {
    (**(code **)(*DAT_0099045c + 0x68))(param_1);
  }
  if ((param_2 & 8) == 0) {
    if ((param_3 & 8) == 0) goto LAB_004a17a0;
    param_3 = param_3 | param_1[1] & 0x20U;
    uVar2 = 0x10;
    uVar1 = 0;
  }
  else {
    uVar2 = 0;
    param_2 = param_2 | ~param_1[1] & 0x20U;
    uVar1 = 0x10;
  }
  (**(code **)(*param_1 + 0xb8))(uVar1,uVar2);
LAB_004a17a0:
  if ((param_2 & 0x10) == 0) {
    if (((param_3 & 0x10) != 0) && ((param_1[1] & 8U) == 0)) {
      param_3 = param_3 | param_1[1] & 0x20U;
      (**(code **)(*param_1 + 0xb8))(0,0x10);
    }
  }
  else {
    param_2 = param_2 | ~param_1[1] & 0x20U;
    (**(code **)(*param_1 + 0xb8))(0x10,0);
  }
  if (param_1[0x14] == 0) {
    if ((param_2 & 0x800) == 0) {
      if ((param_3 & 0x800) != 0) {
        (**(code **)(*DAT_0099045c + 0x104))(param_1);
      }
    }
    else {
      (**(code **)(*DAT_0099045c + 0xf4))(param_1);
    }
  }
  if ((param_3 & 0x10000) == 0) {
    if ((param_2 & 0x10000) != 0) {
      param_1[1] = param_1[1] | 0x100000;
      (**(code **)(*param_1 + 0x3c))();
    }
  }
  else if (param_1[0x14] == 0) {
    param_3 = param_3 & 0xfffeffff;
  }
  else {
    param_1[1] = param_1[1] | 0x100000;
    (**(code **)(*param_1 + 0x70))();
  }
  param_1[1] = (param_1[1] | param_2) & ~param_3;
  return;
}


