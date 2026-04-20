// Original: PbSvGameMsg
// Cleaned: PbSvGameMsg
// Address: 0x080E07D0


/* PbSvGameMsg(char*, int) */

undefined4 PbSvGameMsg(char *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_81c [511];
  undefined1 local_1d;
  
  strcpy((char *)local_81c,pbsv + 0x14);
  strcat((char *)local_81c,": ");
  puVar1 = local_81c;
  do {
    puVar3 = puVar1;
    puVar1 = puVar3 + 1;
    uVar4 = *puVar3 + 0xfefefeff & (*puVar3 ^ 0xffffffff);
    uVar5 = uVar4 & 0x80808080;
  } while (uVar5 == 0);
  if ((uVar4 & 0x8080) == 0) {
    uVar5 = uVar5 >> 0x10;
    puVar1 = (uint *)((int)puVar3 + 6);
  }
  puVar3 = local_81c;
  do {
    puVar2 = puVar3;
    puVar3 = puVar2 + 1;
    uVar4 = *puVar2 + 0xfefefeff & (*puVar2 ^ 0xffffffff);
    uVar6 = uVar4 & 0x80808080;
  } while (uVar6 == 0);
  if ((uVar4 & 0x8080) == 0) {
    uVar6 = uVar6 >> 0x10;
    puVar3 = (uint *)((int)puVar2 + 6);
  }
  strncpy((char *)((int)puVar3 + (-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6))),param_1,
          0x7ff - (int)((int)puVar1 +
                       ((-3 - (uint)CARRY1((byte)uVar5,(byte)uVar5)) - (int)local_81c)));
  local_1d = 0;
  strcat((char *)local_81c,"\n");
  PB_outputText(local_81c);
  return 0;
}

