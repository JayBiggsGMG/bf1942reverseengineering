// Original: better_match
// Cleaned: better::match
// Address: 0x080F4E50


void better_match(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_2;
  if (uVar3 < 4) {
    return;
  }
  uVar1 = *param_3;
  uVar2 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x14);
  if ((uVar1 == uVar2) && (uVar3 < 9)) {
    return;
  }
  if (((uVar3 - 4 < 6) && (uVar2 != 0)) && (*(uint *)(param_1 + 0x28 + uVar3 * 4) == uVar2)) {
    uVar3 = uVar3 - 1;
LAB_080f4ed5:
    *param_2 = uVar3;
    *param_3 = *(uint *)(param_1 + 0x2c + uVar3 * 4);
  }
  else {
    if (uVar1 < 0x701) {
      return;
    }
    if (((uVar3 < 4) || (9 < uVar3)) ||
       ((uVar2 = *(uint *)(param_1 + 0x28 + uVar3 * 4), uVar2 == 0 || (0x700 < uVar2)))) {
      if (uVar1 < 0x4001) {
        return;
      }
      if (((9 < uVar3) && (uVar3 < 0xb)) &&
         ((uVar2 = *(uint *)(param_1 + 0x24 + uVar3 * 4), uVar2 != 0 && (uVar2 < 0x701)))) {
        uVar3 = uVar3 - 2;
        goto LAB_080f4ed5;
      }
      if (uVar1 < 0x4001) {
        return;
      }
      if (uVar3 < 10) {
        return;
      }
      if (0x22 < uVar3) {
        return;
      }
      uVar1 = *(uint *)(param_1 + 0x28 + uVar3 * 4);
      if (uVar1 == 0) {
        return;
      }
      if (0x4000 < uVar1) {
        return;
      }
    }
    *param_2 = uVar3 - 1;
    *param_3 = *(uint *)(param_1 + 0x2c + (uVar3 - 1) * 4);
  }
  return;
}

