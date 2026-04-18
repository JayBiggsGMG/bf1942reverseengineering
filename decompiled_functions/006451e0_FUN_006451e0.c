// Function: FUN_006451e0
// Address: 006451e0


int __thiscall FUN_006451e0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = FUN_00623e40();
      iVar2 = iVar2 + (((uint)(iVar1 * *(int *)(param_1 + 0x20) * *(int *)(param_1 + 0x1c)) >> 3) <<
                      ((byte)uVar3 & 0x1f));
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return iVar2;
}


