// Original: ASEQuery_addplayer
// Cleaned: ASEQuery::addplayer
// Address: 0x08663838


void ASEQuery_addplayer(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5,
                       byte *param_6)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  pbVar2 = X2145;
  pbVar5 = X2145 + 1;
  bVar1 = 0;
  if (pbVar5 <= X5121) {
    pbVar6 = pbVar5;
    if (param_1 != (byte *)0x0) {
      bVar1 = 1;
      pbVar6 = X2145 + 2;
      bVar3 = *param_1;
      if (bVar3 != 0) {
        iVar4 = 0xfd;
        do {
          *pbVar6 = bVar3;
          param_1 = param_1 + 1;
          pbVar6 = pbVar6 + 1;
          bVar3 = *param_1;
          if (bVar3 == 0) break;
          bVar7 = iVar4 != 0;
          iVar4 = iVar4 + -1;
        } while (bVar7);
      }
      *pbVar5 = (char)pbVar6 - (char)pbVar5;
    }
    pbVar5 = pbVar6;
    if (param_2 != (byte *)0x0) {
      bVar1 = bVar1 | 2;
      pbVar5 = pbVar6 + 1;
      bVar3 = *param_2;
      if (bVar3 != 0) {
        iVar4 = 0xfd;
        do {
          *pbVar5 = bVar3;
          param_2 = param_2 + 1;
          pbVar5 = pbVar5 + 1;
          bVar3 = *param_2;
          if (bVar3 == 0) break;
          bVar7 = iVar4 != 0;
          iVar4 = iVar4 + -1;
        } while (bVar7);
      }
      *pbVar6 = (char)pbVar5 - (char)pbVar6;
    }
    pbVar6 = pbVar5;
    if (param_3 != (byte *)0x0) {
      bVar1 = bVar1 | 4;
      pbVar6 = pbVar5 + 1;
      bVar3 = *param_3;
      if (bVar3 != 0) {
        iVar4 = 0xfd;
        do {
          *pbVar6 = bVar3;
          param_3 = param_3 + 1;
          pbVar6 = pbVar6 + 1;
          bVar3 = *param_3;
          if (bVar3 == 0) break;
          bVar7 = iVar4 != 0;
          iVar4 = iVar4 + -1;
        } while (bVar7);
      }
      *pbVar5 = (char)pbVar6 - (char)pbVar5;
    }
    pbVar5 = pbVar6;
    if (param_4 != (byte *)0x0) {
      bVar1 = bVar1 | 8;
      pbVar5 = pbVar6 + 1;
      bVar3 = *param_4;
      if (bVar3 != 0) {
        iVar4 = 0xfd;
        do {
          *pbVar5 = bVar3;
          param_4 = param_4 + 1;
          pbVar5 = pbVar5 + 1;
          bVar3 = *param_4;
          if (bVar3 == 0) break;
          bVar7 = iVar4 != 0;
          iVar4 = iVar4 + -1;
        } while (bVar7);
      }
      *pbVar6 = (char)pbVar5 - (char)pbVar6;
    }
    pbVar6 = pbVar5;
    if (param_5 != (byte *)0x0) {
      bVar1 = bVar1 | 0x10;
      pbVar6 = pbVar5 + 1;
      bVar3 = *param_5;
      if (bVar3 != 0) {
        iVar4 = 0xfd;
        do {
          *pbVar6 = bVar3;
          param_5 = param_5 + 1;
          pbVar6 = pbVar6 + 1;
          bVar3 = *param_5;
          if (bVar3 == 0) break;
          bVar7 = iVar4 != 0;
          iVar4 = iVar4 + -1;
        } while (bVar7);
      }
      *pbVar5 = (char)pbVar6 - (char)pbVar5;
    }
    pbVar5 = pbVar6;
    if (param_6 != (byte *)0x0) {
      bVar1 = bVar1 | 0x20;
      pbVar5 = pbVar6 + 1;
      bVar3 = *param_6;
      if (bVar3 != 0) {
        iVar4 = 0xfd;
        do {
          *pbVar5 = bVar3;
          param_6 = param_6 + 1;
          pbVar5 = pbVar5 + 1;
          bVar3 = *param_6;
          if (bVar3 == 0) break;
          bVar7 = iVar4 != 0;
          iVar4 = iVar4 + -1;
        } while (bVar7);
      }
      *pbVar6 = (char)pbVar5 - (char)pbVar6;
    }
    if (bVar1 != 0) {
      *pbVar2 = bVar1;
      X2145 = pbVar5;
    }
  }
  return;
}

