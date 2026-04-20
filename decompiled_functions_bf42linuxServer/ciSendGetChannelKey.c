// Original: ciSendGetChannelKey
// Cleaned: ciSendGetChannelKey
// Address: 0x0810AD80


int ciSendGetChannelKey(int param_1,undefined4 param_2,char *param_3,undefined4 param_4,int param_5,
                       int param_6)

{
  char *__src;
  size_t __n;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_220;
  undefined4 local_21c;
  undefined1 auStack_218 [520];
  
  local_220 = 0;
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    sprintf((char *)&local_21c,"GETCHANKEY %s %s 0 :",param_2,param_4);
  }
  else {
    sprintf((char *)&local_21c,"GETCKEY %s %s %s 0 :",param_2,param_3,param_4);
  }
  puVar4 = &local_21c;
  do {
    puVar3 = puVar4;
    puVar4 = puVar3 + 1;
    uVar1 = *puVar3 + 0xfefefeff & (*puVar3 ^ 0xffffffff);
    uVar2 = uVar1 & 0x80808080;
  } while (uVar2 == 0);
  if ((uVar1 & 0x8080) == 0) {
    uVar2 = uVar2 >> 0x10;
    puVar4 = (uint *)((int)puVar3 + 6);
  }
  iVar7 = 0;
  iVar5 = (int)puVar4 + ((-3 - (uint)CARRY1((byte)uVar2,(byte)uVar2)) - (int)&local_21c);
  if (0 < param_5) {
    do {
      __src = *(char **)(param_6 + iVar7 * 4);
      if ((__src != (char *)0x0) && (*__src != '\0')) {
        if ((*__src == 'b') && (((__src[1] == '_' && (__src[2] == '*')) && (__src[3] == '\0')))) {
          local_220 = 1;
        }
        else {
          __n = strlen(*(char **)(param_6 + iVar7 * 4));
          if (__n + 1 + iVar5 < 0x200) {
            auStack_218[iVar5 + -4] = 0x5c;
            iVar6 = iVar5 + 1;
            memcpy(auStack_218 + iVar5 + -3,__src,__n);
            iVar5 = __n + iVar6;
            for (; iVar6 < iVar5; iVar6 = iVar6 + 1) {
              if (auStack_218[iVar6 + -4] == '\\') {
                auStack_218[iVar6 + -4] = 0x2f;
              }
            }
            auStack_218[iVar5 + -4] = 0;
          }
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_5);
    if ((local_220 != 0) && (iVar5 + 4U < 0x200)) {
      *(undefined4 *)(auStack_218 + iVar5 + -4) = 0x2a5f625c;
      auStack_218[iVar5] = 0;
    }
  }
  ciSocketSendf(param_1 + 0x1c,&local_21c,iVar5,iVar5);
  return local_220;
}

