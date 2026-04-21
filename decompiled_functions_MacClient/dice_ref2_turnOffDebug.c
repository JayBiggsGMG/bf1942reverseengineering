/*
 * Program: Battlefield 1942
 * Function: dice::ref2::turnOffDebug
 * Entry: 003924fc
 * Naming: semantic
 */


/* dice::ref2::turnOffDebug(int, std::string const&) */

void dice::ref2::turnOffDebug(int param_1,string *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar4;
  undefined4 *puVar3;
  string *psVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar11;
  ulonglong uVar12;
  int *piVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  int iVar10;
  
  if ((&DAT_00925910)[param_1] == '\0') {
    uVar12 = (ulonglong)(LZCOUNT((uint)((byte)*param_2 >> 7)) << 0x20) >> 0x25;
    uVar7 = 0x38462;
    uVar6 = 0x9ba2;
    uVar8 = 0;
    if (uVar12 == 0) {
      uVar15 = (ulonglong)*(uint *)(param_2 + 4);
    }
    else {
      uVar15 = (ulonglong)(byte)*param_2 & 0x7f;
    }
    lVar11 = 0;
    for (; uVar15 != 0; uVar15 = uVar15 - 1) {
      if (uVar12 == 0) {
        psVar5 = *(string **)(param_2 + 8);
      }
      else {
        psVar5 = param_2 + 1;
      }
      uVar9 = (uint)(char)psVar5[(int)uVar8];
      iVar10 = (int)(char)psVar5[(int)uVar8];
      if ((0x60 < uVar9) && (uVar9 < 0x7b)) {
        iVar10 = uVar9 - 0x20;
      }
      lVar11 = lVar11 + (uVar8 | ((ulonglong)
                                  (uint)(iVar10 << (((uVar7 & 7) + 0x10) - (uVar6 & 7) & 0x3f)) +
                                  (ulonglong)
                                  (uint)((int)lVar11 << ((0xf - (uVar7 & 3)) + (uVar6 & 3) & 0x3f))
                                 << 0x20) >> 0x2e);
      uVar6 = uVar6 + 0x57542289;
      uVar8 = uVar8 + 1;
      uVar7 = uVar7 + 0x89234534;
    }
    uVar12 = lVar11 + ((ulonglong)(lVar11 << 0x20) >> 0x30);
    iVar10 = (int)((uVar12 - (longlong)
                             (int)((uVar12 & 0xffffffff) /
                                  (ulonglong)*(uint *)(&DAT_00a5ad94 + param_1 * 0xc)) *
                             (longlong)(int)*(uint *)(&DAT_00a5ad94 + param_1 * 0xc) & 0xffffffff)
                  << 2);
    puVar3 = *(undefined4 **)(*(int *)(&DAT_00a5ad90 + param_1 * 0xc) + iVar10);
    puVar14 = (undefined4 *)0x0;
    while (puVar1 = puVar3, puVar1 != (undefined4 *)0x0) {
      cVar4 = std::operator==(puVar1 + 1,param_2);
      if (cVar4 != '\0') {
        if (puVar14 == (undefined4 *)0x0) {
          *(undefined4 *)(*(int *)(&DAT_00a5ad90 + param_1 * 0xc) + iVar10) = *puVar1;
        }
        else {
          *puVar14 = *puVar1;
        }
        if (puVar1 == (undefined4 *)0x0) {
          return;
        }
        std::string::~string((string *)(puVar1 + 4));
        std::string::~string((string *)(puVar1 + 1));
        operator_delete(puVar1);
        return;
      }
      puVar14 = puVar1;
      puVar3 = (undefined4 *)*puVar1;
    }
  }
  else {
    uVar12 = (ulonglong)(LZCOUNT((uint)((byte)*param_2 >> 7)) << 0x20) >> 0x25;
    uVar7 = 0x38462;
    uVar6 = 0x9ba2;
    uVar8 = 0;
    if (uVar12 == 0) {
      uVar15 = (ulonglong)*(uint *)(param_2 + 4);
    }
    else {
      uVar15 = (ulonglong)(byte)*param_2 & 0x7f;
    }
    lVar11 = 0;
    for (; uVar15 != 0; uVar15 = uVar15 - 1) {
      if (uVar12 == 0) {
        psVar5 = *(string **)(param_2 + 8);
      }
      else {
        psVar5 = param_2 + 1;
      }
      uVar9 = (uint)(char)psVar5[(int)uVar8];
      iVar10 = (int)(char)psVar5[(int)uVar8];
      if ((0x60 < uVar9) && (uVar9 < 0x7b)) {
        iVar10 = uVar9 - 0x20;
      }
      lVar11 = lVar11 + (uVar8 | ((ulonglong)
                                  (uint)(iVar10 << (((uVar7 & 7) + 0x10) - (uVar6 & 7) & 0x3f)) +
                                  (ulonglong)
                                  (uint)((int)lVar11 << ((0xf - (uVar7 & 3)) + (uVar6 & 3) & 0x3f))
                                 << 0x20) >> 0x2e);
      uVar6 = uVar6 + 0x57542289;
      uVar8 = uVar8 + 1;
      uVar7 = uVar7 + 0x89234534;
    }
    piVar13 = (int *)(&DAT_00a5ad90 + param_1 * 0xc);
    uVar12 = lVar11 + ((ulonglong)(lVar11 << 0x20) >> 0x30);
    iVar10 = (int)((uVar12 - (longlong)
                             (int)((uVar12 & 0xffffffff) /
                                  (ulonglong)*(uint *)(&DAT_00a5ad94 + param_1 * 0xc)) *
                             (longlong)(int)*(uint *)(&DAT_00a5ad94 + param_1 * 0xc) & 0x3fffffff)
                  << 2);
    for (puVar3 = *(undefined4 **)(*piVar13 + iVar10); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      cVar4 = std::operator==(puVar3 + 1,param_2);
      if (cVar4 != '\0') {
        bVar2 = true;
        goto LAB_003927c8;
      }
    }
    bVar2 = false;
LAB_003927c8:
    if (!bVar2) {
      puVar3 = operator_new(0x1c);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *(undefined4 *)(*piVar13 + iVar10);
        std::string::string((string *)(puVar3 + 1),param_2);
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
      }
      *(undefined4 **)(*piVar13 + iVar10) = puVar3;
    }
  }
  return;
}


