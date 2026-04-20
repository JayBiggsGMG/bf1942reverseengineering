/*
 * Program: Battlefield 1942
 * Function: NvStripifier::AvgStripSize
 * Entry: 00369ffc
 * Naming: semantic
 */


/* NvStripifier::AvgStripSize(std::vector<NvStripInfo*, std::allocator<NvStripInfo*> > const&) */

double __thiscall NvStripifier::AvgStripSize(NvStripifier *this,vector *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar5 = 0;
  uVar4 = 0;
  uVar6 = 0;
  iVar9 = 0;
  if (0 < (int)uVar1) {
    uVar4 = uVar5;
    if (8 < (int)uVar1) {
      bVar3 = false;
      if ((-1 < (int)uVar1) && ((int)uVar1 < 0x7fffffff)) {
        bVar3 = true;
      }
      if (bVar3) {
        uVar11 = ((ulonglong)uVar1 - 1 << 0x20) >> 0x23;
        if (0 < (int)(uVar1 - 8)) {
          do {
            iVar2 = *(int *)(*(int *)param_1 + iVar9);
            iVar10 = *(int *)param_1 + iVar9;
            uVar6 = uVar6 + 8;
            iVar9 = iVar9 + 0x20;
            uVar4 = (((((((((((((((uVar4 + *(int *)(iVar2 + 0x10)) - *(int *)(iVar2 + 0x24)) +
                                *(int *)(*(int *)(iVar10 + 4) + 0x10)) -
                               *(int *)(*(int *)(iVar10 + 4) + 0x24)) +
                              *(int *)(*(int *)(iVar10 + 8) + 0x10)) -
                             *(int *)(*(int *)(iVar10 + 8) + 0x24)) +
                            *(int *)(*(int *)(iVar10 + 0xc) + 0x10)) -
                           *(int *)(*(int *)(iVar10 + 0xc) + 0x24)) +
                          *(int *)(*(int *)(iVar10 + 0x10) + 0x10)) -
                         *(int *)(*(int *)(iVar10 + 0x10) + 0x24)) +
                        *(int *)(*(int *)(iVar10 + 0x14) + 0x10)) -
                       *(int *)(*(int *)(iVar10 + 0x14) + 0x24)) +
                      *(int *)(*(int *)(iVar10 + 0x18) + 0x10)) -
                     *(int *)(*(int *)(iVar10 + 0x18) + 0x24)) +
                    *(int *)(*(int *)(iVar10 + 0x1c) + 0x10)) -
                    *(int *)(*(int *)(iVar10 + 0x1c) + 0x24);
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
    }
    lVar8 = uVar1 - uVar6;
    lVar7 = (uVar6 & 0x3fffffff) << 2;
    if ((int)uVar6 < (int)uVar1) {
      do {
        iVar9 = *(int *)(*(int *)param_1 + (int)lVar7);
        lVar7 = lVar7 + 4;
        uVar4 = (uVar4 + *(int *)(iVar9 + 0x10)) - *(int *)(iVar9 + 0x24);
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
  return (double)((float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0) /
                 (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0));
}


