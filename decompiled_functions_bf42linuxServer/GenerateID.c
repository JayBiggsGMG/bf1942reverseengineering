// Original: GenerateID
// Cleaned: GenerateID
// Address: 0x08113F60


void GenerateID(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  byte local_5c [76];
  
  pcVar6 = "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
  pbVar7 = local_5c;
  for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)pbVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pbVar7 = pbVar7 + 4;
  }
  *(undefined2 *)pbVar7 = s_0123456789abcdefghijklmnopqrstuv_08671d40._60_2_;
  pbVar7[2] = s_0123456789abcdefghijklmnopqrstuv_08671d40[0x3e];
  uVar2 = time((time_t *)0x0);
  uVar3 = clock();
  iVar5 = 0;
  uVar2 = Util_RandSeed(uVar2 ^ uVar3);
  do {
    if (((iVar5 == 4) || (iVar5 == 9)) || (iVar5 == 0xe)) {
      *(undefined1 *)(iVar5 + param_1) = 0x2d;
      uVar2 = param_1;
    }
    else {
      iVar4 = Util_RandInt(0,0x3e,uVar2,uVar2);
      bVar1 = local_5c[iVar4];
      *(byte *)(iVar5 + param_1) = bVar1;
      uVar2 = (uint)bVar1;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x13);
  *(undefined1 *)(param_1 + 0x13) = 0;
  return;
}

