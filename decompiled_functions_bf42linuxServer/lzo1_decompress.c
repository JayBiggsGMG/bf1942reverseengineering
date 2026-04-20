// Original: lzo1_decompress
// Cleaned: lzo1::decompress
// Address: 0x080E25F0


int lzo1_decompress(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  byte *__dest;
  byte *pbVar6;
  byte *pbVar7;
  
  pbVar3 = param_1 + param_2;
  __dest = param_3;
  do {
    while( true ) {
      while( true ) {
        if (pbVar3 <= param_1) {
          *param_4 = (int)__dest - (int)param_3;
          iVar4 = 0;
          if (param_1 != pbVar3) {
            iVar4 = (-(uint)(param_1 < pbVar3) & 0xfffffffc) - 4;
          }
          return iVar4;
        }
        uVar5 = (uint)*param_1;
        pbVar6 = param_1 + 1;
        if (uVar5 < 0x20) break;
        pbVar7 = param_1 + 2;
        pbVar6 = __dest + (-1 - (uVar5 & 0x1f | (uint)*pbVar6 << 5));
        if (uVar5 < 0xe0) {
          uVar5 = (uint)(*param_1 >> 5);
        }
        else {
          bVar1 = *pbVar7;
          pbVar7 = param_1 + 3;
          uVar5 = bVar1 + 7;
        }
        *__dest = *pbVar6;
        pbVar2 = pbVar6 + 2;
        __dest[1] = pbVar6[1];
        __dest = __dest + 2;
        do {
          bVar1 = *pbVar2;
          pbVar2 = pbVar2 + 1;
          *__dest = bVar1;
          __dest = __dest + 1;
          uVar5 = uVar5 - 1;
          param_1 = pbVar7;
        } while (uVar5 != 0);
      }
      if (uVar5 == 0) break;
LAB_080e2682:
      do {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *__dest = bVar1;
        __dest = __dest + 1;
        uVar5 = uVar5 - 1;
        param_1 = pbVar6;
      } while (uVar5 != 0);
    }
    uVar5 = (uint)*pbVar6;
    pbVar6 = param_1 + 2;
    if (uVar5 < 0xf8) {
      uVar5 = uVar5 + 0x20;
      goto LAB_080e2682;
    }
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
    memcpy(__dest,pbVar6,__n);
    __dest = __dest + __n;
    param_1 = pbVar6 + __n;
  } while( true );
}

