// Original: ciSendGetKey
// Cleaned: ciSendGetKey
// Address: 0x0810AAC0


void ciSendGetKey(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char *__s;
  int iVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int local_220;
  undefined4 local_21c;
  
  sprintf((char *)&local_21c,"GETKEY %s %s 0 :",param_2,param_3);
  puVar5 = &local_21c;
  do {
    puVar4 = puVar5;
    puVar5 = puVar4 + 1;
    uVar2 = *puVar4 + 0xfefefeff & (*puVar4 ^ 0xffffffff);
    uVar3 = uVar2 & 0x80808080;
  } while (uVar3 == 0);
  if ((uVar2 & 0x8080) == 0) {
    uVar3 = uVar3 >> 0x10;
    puVar5 = (uint *)((int)puVar4 + 6);
  }
  local_220 = 0;
  iVar6 = (int)puVar5 + ((-3 - (uint)CARRY1((byte)uVar3,(byte)uVar3)) - (int)&local_21c);
  iVar1 = param_4;
  if (0 < param_4) {
    do {
      __s = *(char **)(param_5 + local_220 * 4);
      if ((__s != (char *)0x0) && (*__s != '\0')) {
        __n = strlen(__s);
        if (0x1ff < __n + 1 + iVar6) {
          return;
        }
        *(undefined1 *)((int)&local_21c + iVar6) = 0x5c;
        iVar1 = iVar6 + 1;
        memcpy((void *)((int)&local_21c + iVar6 + 1),__s,__n);
        iVar6 = __n + iVar1;
        for (; iVar1 < iVar6; iVar1 = iVar1 + 1) {
          if (*(char *)((int)&local_21c + iVar1) == '\\') {
            *(undefined1 *)((int)&local_21c + iVar1) = 0x2f;
          }
        }
        *(undefined1 *)((int)&local_21c + iVar6) = 0;
      }
      iVar1 = local_220 + 1;
      local_220 = iVar1;
    } while (iVar1 < param_4);
  }
  ciSocketSendf(param_1 + 0x1c,&local_21c,iVar1,iVar1);
  return;
}

