// Original: ciSocketThinkSend
// Cleaned: ciSocketThinkSend
// Address: 0x0810B580


void ciSocketThinkSend(int *param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 extraout_ECX;
  int local_10;
  
  if (0 < param_1[0x46]) {
    while (ciSocketSelect(*param_1,0,&local_10,0), local_10 != 0) {
      __n = param_1[0x46];
      if (0x400 < (int)__n) {
        __n = 0x400;
      }
      sVar1 = send(*param_1,(void *)param_1[0x45],__n,0);
      if (sVar1 == 0) {
        return;
      }
      if (sVar1 == -1) {
        return;
      }
      ciBufferClipFront(param_1 + 0x45,sVar1,extraout_ECX,extraout_ECX);
      if (param_1[0x46] < 1) {
        return;
      }
    }
  }
  return;
}

