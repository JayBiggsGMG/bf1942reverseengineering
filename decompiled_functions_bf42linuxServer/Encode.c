// Original: Encode
// Cleaned: Encode
// Address: 0x08113B60


void Encode(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = 0;
  if (param_3 != 0) {
    do {
      *(undefined1 *)(uVar3 + param_1) = *(undefined1 *)(param_2 + iVar2 * 4);
      *(char *)(uVar3 + 1 + param_1) = (char)((uint)*(undefined4 *)(param_2 + iVar2 * 4) >> 8);
      *(char *)(uVar3 + 2 + param_1) = (char)((uint)*(undefined4 *)(param_2 + iVar2 * 4) >> 0x10);
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      *(undefined1 *)(uVar3 + 3 + param_1) = *(undefined1 *)(param_2 + 3 + iVar1);
      uVar3 = uVar3 + 4;
    } while (uVar3 < param_3);
  }
  return;
}

