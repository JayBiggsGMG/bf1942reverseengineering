// Original: getLong
// Cleaned: getLong
// Address: 0x080FDD40


int getLong(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = get_byte(param_1);
  iVar2 = get_byte(param_1);
  iVar3 = get_byte(param_1);
  iVar4 = get_byte(param_1);
  if (iVar4 == -1) {
    *(undefined4 *)(param_1 + 0x38) = 0xfffffffd;
  }
  return iVar1 + iVar2 * 0x100 + iVar3 * 0x10000 + iVar4 * 0x1000000;
}

