// Original: ciBufferClipFront
// Cleaned: ciBufferClipFront
// Address: 0x0810B130


void ciBufferClipFront(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  memmove((void *)*param_1,(void *)(param_2 + *param_1),iVar1 - param_2);
  *(undefined1 *)(param_1[1] + *param_1) = 0;
  return;
}

