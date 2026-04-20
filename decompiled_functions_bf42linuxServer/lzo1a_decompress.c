// Original: lzo1a_decompress
// Cleaned: lzo1a::decompress
// Address: 0x080E2FA0


int lzo1a_decompress(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  byte *__dest;
  byte *pbVar6;
  
  pbVar3 = param_1 + param_2;
  __dest = param_3;
joined_r0x080e2fbb:
  do {
    if (pbVar3 <= param_1) {
LAB_080e3000:
      *param_4 = (int)__dest - (int)param_3;
      iVar4 = 0;
      if (param_1 != pbVar3) {
        iVar4 = (-(uint)(param_1 < pbVar3) & 0xfffffffc) - 4;
      }
      return iVar4;
    }
    uVar5 = (uint)*param_1;
    pbVar6 = param_1 + 1;
    if (uVar5 == 0) {
      uVar5 = (uint)*pbVar6;
      pbVar6 = param_1 + 2;
      if (0xf7 < uVar5) {
        iVar4 = uVar5 - 0xf8;
        if (iVar4 == 0) {
          __n = 0x118;
        }
        else {
          __n = 0x100;
          do {
            __n = __n * 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        param_1 = pbVar6 + __n;
        memcpy(__dest,pbVar6,__n);
        __dest = __dest + __n;
        goto joined_r0x080e2fbb;
      }
      uVar5 = uVar5 + 0x20;
LAB_080e3040:
      do {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *__dest = bVar1;
        __dest = __dest + 1;
        uVar5 = uVar5 - 1;
        param_1 = pbVar6;
      } while (uVar5 != 0);
      while( true ) {
        if (pbVar3 <= param_1) goto LAB_080e3000;
        uVar5 = (uint)*param_1;
        pbVar6 = param_1 + 1;
        if (0x1f < uVar5) break;
        pbVar6 = __dest + (-1 - ((uint)*pbVar6 << 5 | uVar5));
        *__dest = *pbVar6;
        __dest[1] = pbVar6[1];
        __dest[2] = pbVar6[2];
        __dest[3] = param_1[2];
        __dest = __dest + 4;
        param_1 = param_1 + 3;
      }
    }
    else if (uVar5 < 0x20) goto LAB_080e3040;
    param_1 = pbVar6 + 1;
    pbVar2 = __dest + (-1 - (uVar5 & 0x1f | (uint)*pbVar6 << 5));
    if (uVar5 < 0xe0) {
      uVar5 = uVar5 >> 5;
      *__dest = *pbVar2;
      pbVar6 = pbVar2 + 2;
      __dest[1] = pbVar2[1];
      __dest = __dest + 2;
      do {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *__dest = bVar1;
        __dest = __dest + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    else {
      bVar1 = *param_1;
      param_1 = pbVar6 + 2;
      iVar4 = bVar1 + 7;
      *__dest = *pbVar2;
      pbVar6 = pbVar2 + 2;
      __dest[1] = pbVar2[1];
      __dest = __dest + 2;
      do {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *__dest = bVar1;
        __dest = __dest + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  } while( true );
}

