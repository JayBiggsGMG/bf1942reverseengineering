/*
 * Program: BF1942_r.exe
 * Function: FUN_0050050a
 * Entry: 0050050a
 * Naming: address-based
 */


void FUN_0050050a(uint param_1,uint param_2)

{
  int *in_ECX;
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_00500389(param_1 & 0xffa6f7e7,param_2 & 0xfffef7e7);
  param_2 = param_2 & in_ECX[1];
  param_1 = param_1 & ~in_ECX[1];
  if ((param_1 == 0) && (param_2 == 0)) {
    return;
  }
  if ((param_1 & 0x100000) != 0) {
    if (in_ECX[0x14] == 0) {
      param_1 = param_1 & 0xffefffff;
    }
    (**(code **)(*in_ECX + 0xb8))(0x100000,0);
  }
  if (((param_1 & 0x80000) != 0) && ((int *)in_ECX[0x14] != (int *)0x0)) {
    (**(code **)(*(int *)in_ECX[0x14] + 0x28))(0x80000,0);
  }
  if ((((param_1 & 0x400000) != 0) && ((**(code **)(*in_ECX + 0xb8))(0x400000,0), in_ECX[0x14] == 0)
      ) && ((*(byte *)(in_ECX + 1) & 8) == 0)) {
    (**(code **)(*DAT_00c3b37c + 0x68))();
  }
  if ((param_1 & 8) == 0) {
    if ((param_2 & 8) != 0) {
      param_2 = param_2 | in_ECX[1] & 0x20U;
      uVar2 = 0x10;
      uVar1 = 0;
      goto LAB_005005d6;
    }
  }
  else {
    param_1 = param_1 | ~in_ECX[1] & 0x20U;
    uVar2 = 0;
    uVar1 = 0x10;
LAB_005005d6:
    (**(code **)(*in_ECX + 0xb8))(uVar1,uVar2);
  }
  if ((param_1 & 0x10) == 0) {
    if (((param_2 & 0x10) == 0) || ((in_ECX[1] & 8U) != 0)) goto LAB_00500612;
    param_2 = param_2 | in_ECX[1] & 0x20U;
    uVar2 = 0x10;
    uVar1 = 0;
  }
  else {
    param_1 = param_1 | ~in_ECX[1] & 0x20U;
    uVar2 = 0;
    uVar1 = 0x10;
  }
  (**(code **)(*in_ECX + 0xb8))(uVar1,uVar2);
LAB_00500612:
  if (in_ECX[0x14] == 0) {
    if ((param_1 & 0x800) == 0) {
      if ((param_2 & 0x800) != 0) {
        (**(code **)(*DAT_00c3b37c + 0x104))();
      }
    }
    else {
      (**(code **)(*DAT_00c3b37c + 0xf4))();
    }
  }
  if ((param_2 & 0x10000) == 0) {
    if ((param_1 & 0x10000) != 0) {
      *(byte *)((int)in_ECX + 6) = *(byte *)((int)in_ECX + 6) | 0x10;
      (**(code **)(*in_ECX + 0x3c))();
    }
  }
  else if (in_ECX[0x14] == 0) {
    param_2 = param_2 & 0xfffeffff;
  }
  else {
    *(byte *)((int)in_ECX + 6) = *(byte *)((int)in_ECX + 6) | 0x10;
    (**(code **)(*in_ECX + 0x70))();
  }
  in_ECX[1] = (in_ECX[1] | param_1) & ~param_2;
  return;
}


