// Original: ciSetChannelPassword
// Cleaned: ciSetChannelPassword
// Address: 0x081046E0


void ciSetChannelPassword(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  void *__dest;
  
  iVar1 = ciGetChannel(param_1,param_2);
  if (iVar1 != 0) {
    free(*(void **)(iVar1 + 0xd4));
    if (param_3 == (char *)0x0) {
      param_3 = "";
    }
    sVar2 = strlen(param_3);
    __dest = malloc(sVar2 + 1);
    *(void **)(iVar1 + 0xd4) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_3,sVar2 + 1);
      return;
    }
  }
  return;
}

