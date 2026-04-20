// Original: filterTexture
// Cleaned: filterTexture
// Address: 0x083BCDE0


/* dice::ref2::geom::filterTexture(unsigned char*, unsigned char*, unsigned int, unsigned int) */

void dice::ref2::geom::filterTexture(uchar *param_1,uchar *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_44;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  memcpy(param_2,param_1,param_3 * param_4);
  local_24 = 1;
  if (1 < param_4 - 1) {
    do {
      uVar1 = local_24 + 1;
      local_28 = 1;
      if (1 < param_3 - 1) {
        do {
          if (param_1[local_24 * param_3 + local_28] == '\0') {
            uVar5 = 0;
            iVar6 = local_24 - 1;
            local_2c = 0;
            if (iVar6 <= (int)uVar1) {
              iVar2 = local_28 - 1;
              local_44 = param_3 * iVar6;
              do {
                if (iVar2 <= (int)(local_28 + 1)) {
                  pbVar3 = param_1 + iVar2 + local_44;
                  iVar4 = iVar2;
                  do {
                    if (*pbVar3 != 0) {
                      local_2c = local_2c + 1;
                    }
                    iVar4 = iVar4 + 1;
                    uVar5 = uVar5 + *pbVar3;
                    pbVar3 = pbVar3 + 1;
                  } while (iVar4 <= (int)(local_28 + 1));
                }
                local_44 = local_44 + param_3;
                iVar6 = iVar6 + 1;
              } while (iVar6 <= (int)uVar1);
            }
            if (local_2c != 0) {
              param_2[local_28 + local_24 * param_3] = (uchar)(uVar5 / local_2c);
            }
          }
          local_28 = local_28 + 1;
        } while (local_28 < param_3 - 1);
      }
      local_24 = uVar1;
    } while (uVar1 < param_4 - 1);
  }
  memcpy(param_1,param_2,param_3 * param_4);
  return;
}

