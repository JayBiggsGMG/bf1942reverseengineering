// Original: chatSetChannelKeys
// Cleaned: chatSetChannelKeys
// Address: 0x0810ACA0


void chatSetChannelKeys(int *param_1,undefined4 param_2,char *param_3,int param_4,int param_5,
                       int param_6)

{
  int iVar1;
  undefined1 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *__format;
  uint local_21c [131];
  
  if (*param_1 != 0) {
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      __format = "SETCHANKEY %s :";
    }
    else {
      __format = "SETCKEY %s %s :";
    }
    iVar7 = 0;
    iVar1 = sprintf((char *)local_21c,__format,param_2,param_3);
    if (0 < param_4) {
      do {
        puVar2 = *(undefined1 **)(param_6 + iVar7 * 4);
        if (puVar2 == (undefined1 *)0x0) {
          puVar2 = &DAT_08663f96;
        }
        iVar1 = iVar7 * 4;
        puVar4 = local_21c;
        do {
          puVar3 = puVar4;
          puVar4 = puVar3 + 1;
          uVar5 = *puVar3 + 0xfefefeff & (*puVar3 ^ 0xffffffff);
          uVar6 = uVar5 & 0x80808080;
        } while (uVar6 == 0);
        if ((uVar5 & 0x8080) == 0) {
          uVar6 = uVar6 >> 0x10;
          puVar4 = (uint *)((int)puVar3 + 6);
        }
        iVar7 = iVar7 + 1;
        iVar1 = sprintf((char *)((int)puVar4 + (-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6))),
                        "\\%s\\%s",*(undefined4 *)(param_5 + iVar1),puVar2);
      } while (iVar7 < param_4);
    }
    ciSocketSend(param_1 + 7,local_21c,iVar1,iVar1);
  }
  return;
}

