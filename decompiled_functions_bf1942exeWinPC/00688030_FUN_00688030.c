// Function: FUN_00688030
// Address: 00688030


int __thiscall FUN_00688030(int param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_2 & 2) == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0045bb60(*(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if ((param_2 & 1) != 0) {
      FUN_0045bb60(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4);
  if (-1 < iVar1 + -1) {
    puVar2 = (undefined4 *)(iVar1 * 0x10 + param_1 + 4);
    do {
      if (puVar2[-4] != 0) {
        FUN_0045bb60(puVar2[-4]);
      }
      iVar1 = iVar1 + -1;
      puVar2[-4] = 0;
      puVar2[-3] = 0;
      puVar2[-2] = 0;
      puVar2 = puVar2 + -4;
    } while (iVar1 != 0);
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1 + -4);
  }
  return param_1 + -4;
}


