// Function: FUN_0078c590
// Address: 0078c590


uint __thiscall FUN_0078c590(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint in_EAX;
  uint uVar2;
  uint *puVar3;
  
  if (*(int *)(param_1 + 4) <= param_2) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = param_3 * 4;
  if (*(int *)(uVar2 + *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4)) != 0) {
    return uVar2 & 0xffffff00;
  }
  if (param_3 < 3) {
    do {
      if (*(int *)(uVar2 + *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4)) != 0) break;
      puVar1 = (uint *)(*(int *)(param_1 + 8) + uVar2);
      puVar3 = (uint *)(*(int *)(param_1 + 8) + uVar2);
      uVar2 = uVar2 + 4;
      *puVar3 = *puVar1 | 1 << ((byte)param_2 & 0x1f);
    } while ((int)uVar2 < 0xc);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}


