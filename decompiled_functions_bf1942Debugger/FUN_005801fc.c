/*
 * Program: BF1942_r.exe
 * Function: FUN_005801fc
 * Entry: 005801fc
 * Naming: address-based
 */


void FUN_005801fc(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 4);
  uVar1 = param_1 & ~uVar2;
  param_2 = param_2 & uVar2;
  if ((uVar1 != 0) || (param_2 != 0)) {
    if ((param_2 & 0x10000) != 0) {
      param_2 = param_2 & 0xfffeffff;
    }
    if ((uVar1 & 8) != 0) {
      uVar1 = ~uVar2 & (param_1 | 0x20);
    }
    param_1 = uVar1;
    if ((param_2 & 8) != 0) {
      param_2 = param_2 | uVar2 & 0x20;
    }
    if (((((param_1 & 1) != 0) || ((param_2 & 1) != 0)) && ((uVar2 & 0x2000000) != 0)) &&
       ((uVar2 & 8) == 0)) {
      (**(code **)(*DAT_00c3b378 + 0x68))();
    }
    if ((param_1 & 0x800) == 0) {
      if ((param_2 & 0x800) != 0) {
        (**(code **)(*DAT_00c3b378 + 0x104))();
      }
    }
    else {
      (**(code **)(*DAT_00c3b378 + 0xf4))();
    }
    if ((param_1 & 0x1000) == 0) {
      if ((param_2 & 0x1000) != 0) {
        (**(code **)(*DAT_00c3b378 + 0xf0))();
      }
    }
    else {
      (**(code **)(*DAT_00c3b378 + 0xec))();
    }
    if ((param_1 & 0x8000) == 0) {
      if ((param_2 & 0x8000) != 0) {
        (**(code **)(*DAT_00c3b378 + 0xe8))();
      }
    }
    else {
      (**(code **)(*DAT_00c3b378 + 0xe4))();
    }
    if ((((param_1 & 0x200) == 0) && ((param_2 & 0x200) == 0)) ||
       (((*(uint *)(in_ECX + 4) & 0x800) == 0 || ((*(uint *)(in_ECX + 4) & 0x2000000) == 0)))) {
      bVar3 = false;
    }
    else {
      (**(code **)(*DAT_00c3b378 + 0x104))();
      bVar3 = true;
    }
    *(uint *)(in_ECX + 4) = (*(uint *)(in_ECX + 4) | param_1) & ~param_2;
    if (bVar3) {
      (**(code **)(*DAT_00c3b378 + 0xf4))();
    }
  }
  return;
}


