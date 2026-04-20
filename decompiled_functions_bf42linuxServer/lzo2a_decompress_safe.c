// Original: lzo2a_decompress_safe
// Cleaned: decompress::safe
// Address: 0x080F7270


int lzo2a_decompress_safe(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint local_1c;
  
  uVar8 = 0;
  local_1c = 0;
  pbVar4 = param_1 + param_2;
  pbVar5 = param_3 + *param_4;
  pbVar7 = param_3;
joined_r0x080f72a2:
  do {
    if (pbVar4 <= param_1) {
      iVar2 = -7;
LAB_080f72f1:
      *param_4 = (int)pbVar7 - (int)param_3;
      return iVar2;
    }
    if (local_1c == 0) {
      if (pbVar4 == param_1) goto LAB_080f730a;
      uVar8 = uVar8 | *param_1;
      param_1 = param_1 + 1;
      local_1c = 8;
    }
    if ((uVar8 & 1) != 0) {
      uVar8 = uVar8 >> 1;
      local_1c = local_1c + -1;
      if (local_1c == 0) {
        if (pbVar4 == param_1) goto LAB_080f730a;
        uVar8 = uVar8 | *param_1;
        param_1 = param_1 + 1;
        local_1c = 8;
      }
      uVar3 = local_1c;
      if ((uVar8 & 1) == 0) {
        uVar9 = uVar8 >> 1;
        local_1c = local_1c - 1;
        if (local_1c < 2) {
          if (pbVar4 == param_1) goto LAB_080f730a;
          bVar1 = *param_1;
          param_1 = param_1 + 1;
          uVar9 = uVar9 | (uint)bVar1 << ((byte)local_1c & 0x1f);
          local_1c = uVar3 + 7;
        }
        uVar8 = uVar9 >> 2;
        uVar3 = (uVar9 & 3) + 2;
        local_1c = local_1c - 2;
        if (pbVar4 == param_1) goto LAB_080f730a;
        if (uVar3 <= (uint)((int)pbVar5 - (int)pbVar7)) {
          bVar1 = *param_1;
          param_1 = param_1 + 1;
          pbVar6 = pbVar7 + (-1 - (uint)bVar1);
          if (pbVar6 < param_3) goto LAB_080f73b4;
          do {
            bVar1 = *pbVar6;
            pbVar6 = pbVar6 + 1;
            *pbVar7 = bVar1;
            pbVar7 = pbVar7 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
          goto joined_r0x080f72a2;
        }
      }
      else {
        uVar8 = uVar8 >> 1;
        local_1c = local_1c + -1;
        if ((uint)((int)pbVar4 - (int)param_1) < 2) {
LAB_080f730a:
          *param_4 = (int)pbVar7 - (int)param_3;
          return -4;
        }
        bVar1 = *param_1;
        pbVar6 = param_1 + 1;
        param_1 = param_1 + 2;
        pbVar6 = pbVar7 + -(bVar1 & 0x1f | (uint)*pbVar6 << 5);
        uVar3 = (uint)(bVar1 >> 5);
        if (uVar3 == 0) {
          iVar2 = 9;
          if (pbVar4 == param_1) goto LAB_080f730a;
          bVar1 = *param_1;
          while (bVar1 == 0) {
            param_1 = param_1 + 1;
            iVar2 = iVar2 + 0xff;
            if (pbVar4 == param_1) goto LAB_080f730a;
            bVar1 = *param_1;
          }
          param_1 = param_1 + 1;
          uVar3 = iVar2 + (uint)bVar1;
        }
        else {
          if (pbVar6 == pbVar7) {
            *param_4 = (int)pbVar7 - (int)param_3;
            if (param_1 == pbVar4) {
              return 0;
            }
            return (-(uint)(param_1 < pbVar4) & 0xfffffffc) - 4;
          }
          uVar3 = uVar3 + 2;
        }
        if (pbVar6 < param_3) {
LAB_080f73b4:
          *param_4 = (int)pbVar7 - (int)param_3;
          return -6;
        }
        if (uVar3 <= (uint)((int)pbVar5 - (int)pbVar7)) {
          do {
            bVar1 = *pbVar6;
            pbVar6 = pbVar6 + 1;
            *pbVar7 = bVar1;
            pbVar7 = pbVar7 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
          goto joined_r0x080f72a2;
        }
      }
LAB_080f72fb:
      iVar2 = -5;
      goto LAB_080f72f1;
    }
    uVar8 = uVar8 >> 1;
    local_1c = local_1c + -1;
    if (pbVar4 == param_1) goto LAB_080f730a;
    if (pbVar5 == pbVar7) goto LAB_080f72fb;
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    *pbVar7 = bVar1;
    pbVar7 = pbVar7 + 1;
  } while( true );
}

