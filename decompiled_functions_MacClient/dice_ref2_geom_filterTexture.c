/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::filterTexture
 * Entry: 00325b7c
 * Naming: semantic
 */


/* dice::ref2::geom::filterTexture(unsigned char*, unsigned char*, unsigned int, unsigned int) */

void * dice::ref2::geom::filterTexture(uchar *param_1,uchar *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;
  void *pvVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  
  _memcpy(param_2,param_1,param_3 * param_4);
  for (uVar10 = 1; uVar10 < param_4 - 1; uVar10 = uVar10 + 1) {
    puVar3 = param_1 + uVar10 * param_3;
    puVar2 = param_2 + uVar10 * param_3;
    uVar11 = 1;
    while( true ) {
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
      if (param_3 - 1 <= uVar11) break;
      if (*puVar3 == '\0') {
        uVar9 = 0;
        uVar8 = 0;
        for (iVar7 = uVar10 - 1; iVar7 <= (int)(uVar10 + 1); iVar7 = iVar7 + 1) {
          iVar6 = uVar11 - 1;
          iVar1 = (uVar11 + 2) - iVar6;
          pbVar5 = param_1 + iVar6 + iVar7 * param_3;
          if (iVar6 <= (int)(uVar11 + 1)) {
            do {
              if ((ulonglong)*pbVar5 != 0) {
                uVar8 = uVar8 + 1;
              }
              uVar9 = uVar9 + *pbVar5;
              pbVar5 = pbVar5 + 1;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
        }
        if (uVar8 != 0) {
          *puVar2 = (uchar)((uVar9 & 0xffffffff) / (ulonglong)uVar8);
        }
      }
      uVar11 = uVar11 + 1;
    }
  }
  pvVar4 = _memcpy(param_1,param_2,param_3 * param_4);
  return pvVar4;
}


