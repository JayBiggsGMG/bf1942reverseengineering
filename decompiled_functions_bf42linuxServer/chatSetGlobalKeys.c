// Original: chatSetGlobalKeys
// Cleaned: chatSetGlobalKeys
// Address: 0x0810A990


void chatSetGlobalKeys(int *param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_EBX;
  int iVar7;
  uint local_21c [2];
  undefined1 local_214;
  
  if (((*param_1 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    iVar7 = 0;
    local_21c[0] = 0x4b544553;
    local_21c[1] = 0x3a205945;
    local_214 = 0;
    if (0 < param_2) {
      do {
        pcVar1 = *(char **)(param_3 + iVar7 * 4);
        if (pcVar1 == (char *)0x0) {
          return;
        }
        if (*pcVar1 == '\0') {
          return;
        }
        puVar2 = *(undefined1 **)(param_4 + iVar7 * 4);
        if (puVar2 == (undefined1 *)0x0) {
          puVar2 = &DAT_08663f96;
        }
        unaff_EBX = local_21c;
        puVar4 = unaff_EBX;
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
        sprintf((char *)((int)puVar4 + (-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6))),"\\%s\\%s",
                pcVar1,puVar2);
      } while (iVar7 < param_2);
    }
    ciSocketSend(param_1 + 7,local_21c,unaff_EBX,unaff_EBX);
  }
  return;
}

