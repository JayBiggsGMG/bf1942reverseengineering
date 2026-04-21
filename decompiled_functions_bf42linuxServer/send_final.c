// Original: send_final
// Cleaned: send::final
// Address: 0x08116250


void __regparm1
send_final(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  uint *puVar1;
  size_t sVar2;
  undefined4 extraout_ECX;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  char *__dest;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_26c [208];
  char local_19c [128];
  char local_11c [268];
  
  if (*param_5 != '\0') {
    sVar2 = strlen(param_5);
    if (0x80 < (int)sVar2) {
      return;
    }
    __dest = local_19c;
    puVar1 = (uint *)(param_2 + 0x48);
    uVar7 = extraout_ECX;
    uVar8 = extraout_ECX;
    strcpy(__dest,param_5);
    puVar4 = puVar1;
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
    gs_encrypt(puVar1,(int)puVar4 + ((-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6)) - (int)puVar1),
               local_19c,sVar2,__dest,param_5,uVar7,uVar8);
    gs_encode(local_19c,sVar2,local_26c);
    sprintf(local_11c,"\\validate\\%s\\weight\\%d",local_26c,*(undefined4 *)(param_2 + 0x104));
    param_1 = buffer_send(param_2,param_3,param_4,local_11c);
  }
  sprintf(local_11c,"\\final\\",param_1,param_1);
  buffer_send(param_2,param_3,param_4,local_11c);
  packet_send(param_2,param_3,param_4);
  return;
}

