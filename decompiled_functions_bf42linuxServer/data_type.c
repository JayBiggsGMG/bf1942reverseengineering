// Original: set_data_type
// Cleaned: data::type
// Address: 0x081027B0


void set_data_type(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  uVar2 = 0;
  do {
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    uVar2 = uVar2 + *(ushort *)(param_1 + 0x8c + iVar1);
  } while (iVar3 < 7);
  iVar3 = 7;
  uVar4 = 0;
  do {
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    uVar4 = uVar4 + *(ushort *)(param_1 + 0x8c + iVar1);
  } while (iVar3 < 0x80);
  for (; iVar3 < 0x100; iVar3 = iVar3 + 1) {
    uVar2 = uVar2 + *(ushort *)(param_1 + 0x8c + iVar3 * 4);
  }
  *(bool *)(param_1 + 0x1c) = uVar2 <= uVar4 >> 2;
  return;
}

