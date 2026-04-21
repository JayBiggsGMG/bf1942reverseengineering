// Function: FUN_007c5230
// Address: 007c5230


uint __thiscall FUN_007c5230(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x9c);
  switch(uVar2) {
  case 0:
  case 1:
    if (((param_2[3] == 0) ||
        (uVar2 = ~((1 << ((byte)param_2[3] & 0x1f)) - 1U),
        *(uint *)(param_1 + 0x40) != (uVar2 & *param_2))) ||
       (*(uint *)(param_1 + 0x48) != (param_2[2] & uVar2))) {
LAB_007c5277:
      uVar2 = *param_2 - *(int *)(param_1 + 0x34);
      iVar3 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
      if ((iVar3 <= *(int *)(param_1 + 4)) &&
         (uVar1 = param_2[2] - *(int *)(param_1 + 0x3c), uVar2 = (int)uVar1 >> 0x1f,
         uVar2 = (uVar1 ^ uVar2) - uVar2, (int)uVar2 <= *(int *)(param_1 + 4))) {
        iVar3 = uVar2 + iVar3;
        return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 <= *(int *)(param_1 + 0x5c));
      }
      return uVar2 & 0xffffff00;
    }
    break;
  case 2:
    if (((param_2[3] == 0) ||
        (uVar2 = ~((1 << ((byte)param_2[3] & 0x1f)) - 1U),
        *(uint *)(param_1 + 0x40) != (uVar2 & *param_2))) ||
       (*(uint *)(param_1 + 0x48) != (param_2[2] & uVar2))) goto LAB_007c5277;
    break;
  case 3:
    uVar2 = FUN_007c3ec0(param_1 + 0x60,param_1 + 0x6c);
    return uVar2;
  default:
    goto LAB_007c52ec;
  }
  uVar2 = *(uint *)(param_1 + 0x34);
  *param_2 = uVar2;
  param_2[1] = *(uint *)(param_1 + 0x38);
  param_2[2] = *(uint *)(param_1 + 0x3c);
LAB_007c52ec:
  return CONCAT31((int3)(uVar2 >> 8),1);
}


