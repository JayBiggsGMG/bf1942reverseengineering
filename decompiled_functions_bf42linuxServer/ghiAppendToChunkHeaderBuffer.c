// Original: ghiAppendToChunkHeaderBuffer
// Cleaned: ghiAppendToChunkHeaderBuffer
// Address: 0x080FA500


void ghiAppendToChunkHeaderBuffer(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe0);
  if (iVar1 < 10) {
    if ((int)(10U - iVar1) < (int)param_3) {
      param_3 = 10U - iVar1;
    }
    memcpy((void *)(iVar1 + 0xd4 + param_1),param_2,param_3);
    iVar1 = *(int *)(param_1 + 0xe0) + param_3;
    *(int *)(param_1 + 0xe0) = iVar1;
    *(undefined1 *)(param_1 + 0xd4 + iVar1) = 0;
  }
  return;
}

