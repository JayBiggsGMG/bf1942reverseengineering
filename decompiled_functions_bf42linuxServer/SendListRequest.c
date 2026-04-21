// Original: SendListRequest
// Cleaned: SendListRequest
// Address: 0x08117240


undefined4 SendListRequest(int param_1,int param_2)

{
  byte bVar1;
  ssize_t sVar2;
  char *pcVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 local_15c [64];
  uint local_11c [67];
  
  sVar2 = recv(*(int *)(param_1 + 0x88),local_11c,0xff,0);
  if (sVar2 == -1) {
    return 3;
  }
  *(undefined1 *)((int)local_11c + sVar2) = 0;
  pcVar3 = strstr((char *)local_11c,"\\secure\\");
  if (pcVar3 == (char *)0x0) {
    return 5;
  }
  pcVar3 = pcVar3 + 8;
  cengine_gs_encrypt(param_1 + 0x2c,6,pcVar3,6);
  iVar7 = 0;
  do {
    bVar1 = *(byte *)(param_1 + 0x2c + iVar7);
    pcVar3[iVar7] = pcVar3[iVar7] ^ bVar1;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 6);
  cengine_gs_encode(pcVar3,6,local_15c,bVar1);
  sprintf((char *)local_11c,
          "\\gamename\\%s\\gamever\\%d\\location\\0\\validate\\%s\\enctype\\2\\final\\\\queryid\\1.1\\"
          ,param_1 + 0x4c,ServerListVersion,local_15c);
  puVar4 = local_11c;
  do {
    puVar5 = puVar4;
    puVar4 = puVar5 + 1;
    uVar8 = *puVar5 + 0xfefefeff & (*puVar5 ^ 0xffffffff);
    uVar9 = uVar8 & 0x80808080;
  } while (uVar9 == 0);
  if ((uVar8 & 0x8080) == 0) {
    uVar9 = uVar9 >> 0x10;
    puVar4 = (uint *)((int)puVar5 + 6);
  }
  sVar2 = send(*(int *)(param_1 + 0x88),local_11c,
               (int)puVar4 + ((-3 - (uint)CARRY1((byte)uVar9,(byte)uVar9)) - (int)local_11c),0);
  if (sVar2 + 1U < 2) {
    return 3;
  }
  pcVar3 = "groups";
  if (*(int *)(param_1 + 0x90) != 6) {
    pcVar3 = "cmp";
    if (*(int *)(param_1 + 0x90) != 7) goto LAB_0811737e;
    pcVar3 = "info2";
  }
  *(undefined4 *)(param_1 + 0x5b4) = 0;
LAB_0811737e:
  if (param_2 == 0) {
    sprintf((char *)local_11c,"\\list\\%s\\gamename\\%s\\final\\",pcVar3,param_1 + 0xc);
  }
  else {
    sprintf((char *)local_11c,"\\list\\%s\\gamename\\%s\\where\\%s\\final\\",pcVar3,param_1 + 0xc,
            param_2);
  }
  puVar4 = local_11c;
  do {
    puVar5 = puVar4;
    puVar4 = puVar5 + 1;
    uVar8 = *puVar5 + 0xfefefeff & (*puVar5 ^ 0xffffffff);
    uVar9 = uVar8 & 0x80808080;
  } while (uVar9 == 0);
  if ((uVar8 & 0x8080) == 0) {
    uVar9 = uVar9 >> 0x10;
    puVar4 = (uint *)((int)puVar5 + 6);
  }
  sVar2 = send(*(int *)(param_1 + 0x88),local_11c,
               (int)puVar4 + ((-3 - (uint)CARRY1((byte)uVar9,(byte)uVar9)) - (int)local_11c),0);
  uVar6 = 3;
  uVar8 = sVar2 + 1;
  if (1 < uVar8) {
    ServerListModeChange(param_1,1,uVar8,uVar8);
    uVar6 = 0;
  }
  return uVar6;
}

