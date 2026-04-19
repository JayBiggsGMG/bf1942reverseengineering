// Function: FUN_004a14d0
// Address: 004a14d0


void __thiscall FUN_004a14d0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar3 = param_2 & ~uVar1;
  param_3 = param_3 & uVar1;
  if ((uVar3 == 0) && (param_3 == 0)) {
    return;
  }
  if ((param_3 & 0x10000) != 0) {
    param_3 = param_3 & 0xfffeffff;
  }
  if ((uVar3 & 8) != 0) {
    uVar3 = ~uVar1 & (param_2 | 0x20);
  }
  if ((param_3 & 8) != 0) {
    param_3 = param_3 | uVar1 & 0x20;
  }
  if (((((uVar3 & 1) != 0) || ((param_3 & 1) != 0)) && ((uVar1 & 0x2000000) != 0)) &&
     ((uVar1 & 8) == 0)) {
    (**(code **)(*DAT_0099045c + 0x68))(param_1);
  }
  if ((uVar3 & 0x800) == 0) {
    if ((param_3 & 0x800) != 0) {
      (**(code **)(*DAT_0099045c + 0x104))(param_1);
    }
  }
  else {
    (**(code **)(*DAT_0099045c + 0xf4))(param_1);
  }
  if ((uVar3 & 0x1000) == 0) {
    if ((param_3 & 0x1000) != 0) {
      (**(code **)(*DAT_0099045c + 0xf0))(param_1);
    }
  }
  else {
    (**(code **)(*DAT_0099045c + 0xec))(param_1);
  }
  if ((char)(uVar3 >> 8) < '\0') {
    (**(code **)(*DAT_0099045c + 0xe4))(param_1);
  }
  else if ((char)(param_3 >> 8) < '\0') {
    (**(code **)(*DAT_0099045c + 0xe8))(param_1);
  }
  if ((uVar3 & 0x200) == 0) {
    if ((((param_3 & 0x200) != 0) && ((*(uint *)(param_1 + 4) & 0x800) != 0)) &&
       ((*(uint *)(param_1 + 4) & 0x2000000) != 0)) {
      (**(code **)(*DAT_0099045c + 0x104))(param_1);
      bVar2 = true;
      goto LAB_004a1622;
    }
  }
  else if (((*(uint *)(param_1 + 4) & 0x800) != 0) && ((*(uint *)(param_1 + 4) & 0x2000000) != 0)) {
    (**(code **)(*DAT_0099045c + 0x104))(param_1);
    bVar2 = true;
    goto LAB_004a1622;
  }
  bVar2 = false;
LAB_004a1622:
  *(uint *)(param_1 + 4) = (*(uint *)(param_1 + 4) | uVar3) & ~param_3;
  if (bVar2) {
    (**(code **)(*DAT_0099045c + 0xf4))(param_1);
  }
  return;
}


