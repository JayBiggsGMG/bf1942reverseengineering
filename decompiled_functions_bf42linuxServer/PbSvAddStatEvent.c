// Original: PbSvAddStatEvent
// Cleaned: PbSvAddStatEvent
// Address: 0x080E02A0


void PbSvAddStatEvent(undefined4 param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint local_82c [519];
  
  sVar1 = strlen(param_2);
  sVar2 = strlen(param_3);
  uVar8 = sVar2 + sVar1;
  if (uVar8 < 0x801) {
    uVar9 = uVar8;
    strcpy((char *)local_82c,param_2);
    strcat((char *)local_82c," ");
    puVar7 = local_82c;
    strcat((char *)local_82c,param_3);
    puVar4 = local_82c;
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
    PbSvAddEvent(0xf,param_1,
                 (char *)((int)puVar4 +
                         ((-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6)) - (int)local_82c)),local_82c,
                 puVar7,param_3,uVar8,uVar9);
  }
  return;
}

