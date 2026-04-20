// Original: ciSocketSend
// Cleaned: ciSocketSend
// Address: 0x0810B6D0


undefined4 ciSocketSend(int param_1,char *param_2)

{
  size_t __n;
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 2) {
    __n = strlen(param_2);
    iVar1 = ciBufferPreAppend(param_1 + 0x114,__n + 2);
    if (iVar1 == 0) {
      return 0;
    }
    memcpy((void *)(*(int *)(param_1 + 0x118) + *(int *)(param_1 + 0x114)),param_2,__n);
    iVar1 = __n + *(int *)(param_1 + 0x118);
    *(int *)(param_1 + 0x118) = iVar1;
    *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x114)) = 0xd;
    iVar1 = *(int *)(param_1 + 0x118) + 1;
    *(int *)(param_1 + 0x118) = iVar1;
    *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x114)) = 10;
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
  }
  return 1;
}

