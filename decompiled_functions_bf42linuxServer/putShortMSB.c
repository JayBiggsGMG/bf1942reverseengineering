// Original: putShortMSB
// Cleaned: putShortMSB
// Address: 0x080FBB20


void putShortMSB(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(char *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) = (char)((uint)param_2 >> 8);
  iVar1 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar1;
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 8)) = (undefined1)param_2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}

