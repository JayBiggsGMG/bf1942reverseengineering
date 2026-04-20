// Original: cengine_gs_encode
// Cleaned: gs::encode
// Address: 0x08118AF0


void cengine_gs_encode(byte *param_1,int param_2,undefined1 *param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  byte local_30 [4];
  byte local_2c [28];
  
  iVar5 = 0;
  if (0 < param_2) {
    do {
      iVar4 = 0;
      do {
        if (iVar5 < param_2) {
          bVar2 = *param_1;
          param_1 = param_1 + 1;
          local_2c[iVar4] = bVar2;
        }
        else {
          local_2c[iVar4] = 0;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar4 < 3);
      iVar4 = 0;
      local_30[0] = local_2c[0] >> 2;
      local_30[1] = (local_2c[1] >> 4) + (local_2c[0] & 3) * '\x10';
      local_30[3] = local_2c[2] & 0x3f;
      local_30[2] = (local_2c[2] >> 6) + (local_2c[1] & 0xf) * '\x04';
      do {
        pbVar1 = local_30 + iVar4;
        iVar4 = iVar4 + 1;
        uVar3 = encode_ct(*pbVar1);
        *param_3 = uVar3;
        param_3 = param_3 + 1;
      } while (iVar4 < 4);
    } while (iVar5 < param_2);
  }
  *param_3 = 0;
  return;
}

