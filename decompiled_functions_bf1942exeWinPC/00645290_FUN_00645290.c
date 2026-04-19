// Function: FUN_00645290
// Address: 00645290


int __thiscall FUN_00645290(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x30);
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = FUN_00623e40();
      iVar2 = iVar2 + (((uint)(iVar1 * *(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x20) *
                              *(int *)(param_1 + 0x1c)) >> 3) << ((byte)uVar3 & 0x1f));
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return iVar2;
}


