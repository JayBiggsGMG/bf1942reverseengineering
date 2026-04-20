/*
 * Program: BF1942_r.exe
 * Function: FUN_009217b0
 * Entry: 009217b0
 * Naming: address-based
 */


void FUN_009217b0(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5,
                 byte *param_6)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  
  pbVar3 = DAT_00d3d278;
  pbVar4 = DAT_00d3d278 + 1;
  bVar6 = 0;
  if (pbVar4 <= DAT_00d3daa4) {
    pbVar5 = pbVar4;
    if (param_1 != (byte *)0x0) {
      bVar6 = *param_1;
      pbVar5 = DAT_00d3d278 + 2;
      iVar2 = 0xfe;
      while ((bVar6 != 0 && (iVar2 != 0))) {
        *pbVar5 = bVar6;
        bVar6 = param_1[1];
        pbVar5 = pbVar5 + 1;
        param_1 = param_1 + 1;
        iVar2 = iVar2 + -1;
      }
      *pbVar4 = (char)pbVar5 - (char)pbVar4;
      bVar6 = 1;
    }
    pbVar4 = pbVar5;
    if (param_2 != (byte *)0x0) {
      bVar1 = *param_2;
      bVar6 = bVar6 | 2;
      iVar2 = 0xfe;
      while ((pbVar4 = pbVar4 + 1, bVar1 != 0 && (iVar2 != 0))) {
        *pbVar4 = bVar1;
        bVar1 = param_2[1];
        param_2 = param_2 + 1;
        iVar2 = iVar2 + -1;
      }
      *pbVar5 = (char)pbVar4 - (char)pbVar5;
    }
    pbVar5 = pbVar4;
    if (param_3 != (byte *)0x0) {
      bVar1 = *param_3;
      bVar6 = bVar6 | 4;
      iVar2 = 0xfe;
      while ((pbVar5 = pbVar5 + 1, bVar1 != 0 && (iVar2 != 0))) {
        *pbVar5 = bVar1;
        bVar1 = param_3[1];
        param_3 = param_3 + 1;
        iVar2 = iVar2 + -1;
      }
      *pbVar4 = (char)pbVar5 - (char)pbVar4;
    }
    pbVar4 = pbVar5;
    if (param_4 != (byte *)0x0) {
      bVar1 = *param_4;
      bVar6 = bVar6 | 8;
      iVar2 = 0xfe;
      while ((pbVar4 = pbVar4 + 1, bVar1 != 0 && (iVar2 != 0))) {
        *pbVar4 = bVar1;
        bVar1 = param_4[1];
        param_4 = param_4 + 1;
        iVar2 = iVar2 + -1;
      }
      *pbVar5 = (char)pbVar4 - (char)pbVar5;
    }
    pbVar5 = pbVar4;
    if (param_5 != (byte *)0x0) {
      bVar1 = *param_5;
      bVar6 = bVar6 | 0x10;
      iVar2 = 0xfe;
      while ((pbVar5 = pbVar5 + 1, bVar1 != 0 && (iVar2 != 0))) {
        *pbVar5 = bVar1;
        bVar1 = param_5[1];
        param_5 = param_5 + 1;
        iVar2 = iVar2 + -1;
      }
      *pbVar4 = (char)pbVar5 - (char)pbVar4;
    }
    pbVar4 = pbVar5;
    if (param_6 != (byte *)0x0) {
      bVar1 = *param_6;
      bVar6 = bVar6 | 0x20;
      iVar2 = 0xfe;
      while ((pbVar4 = pbVar4 + 1, bVar1 != 0 && (iVar2 != 0))) {
        *pbVar4 = bVar1;
        bVar1 = param_6[1];
        param_6 = param_6 + 1;
        iVar2 = iVar2 + -1;
      }
      *pbVar5 = (char)pbVar4 - (char)pbVar5;
    }
    if (bVar6 != 0) {
      *pbVar3 = bVar6;
      DAT_00d3d278 = pbVar4;
    }
  }
  return;
}


