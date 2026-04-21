/*
 * Program: Battlefield 1942
 * Function: NvStripifier::UpdateCacheStrip
 * Entry: 003694b4
 * Naming: semantic
 */


/* NvStripifier::UpdateCacheStrip(VertexCache*, NvStripInfo*) */

ulonglong __thiscall
NvStripifier::UpdateCacheStrip(NvStripifier *this,VertexCache *param_1,NvStripInfo *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  longlong lVar4;
  int iVar6;
  ulonglong uVar5;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  uVar5 = (ulonglong)(int)this;
  uVar7 = 0;
  iVar8 = 0;
  do {
    if (*(uint *)(param_2 + 0x10) <= uVar7) {
      return uVar5;
    }
    bVar3 = false;
    uVar1 = *(uint *)(param_1 + 4);
    iVar6 = 0;
    iVar2 = **(int **)(*(int *)(param_2 + 0xc) + iVar8);
    uVar5 = (ulonglong)uVar1;
    if (0 < (int)uVar1) {
      do {
        if (iVar2 == *(int *)(*(int *)param_1 + iVar6)) {
          bVar3 = true;
          break;
        }
        iVar6 = iVar6 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    if (!bVar3) {
      uVar5 = (ulonglong)uVar1 - 2;
      if (-1 < (longlong)uVar5) {
        if (8 < (int)(uVar1 - 1)) {
          bVar3 = false;
          if (-1 < (longlong)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
            if (-0x80000000 < (int)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
              bVar3 = true;
            }
          }
          if (bVar3) {
            uVar10 = (uVar5 << 0x20) >> 0x23;
            lVar4 = (uVar5 & 0x3fffffff) << 2;
            if (7 < (int)uVar5) {
              do {
                uVar5 = uVar5 - 8;
                iVar6 = (int)lVar4;
                *(undefined4 *)(*(int *)param_1 + iVar6 + 4) =
                     *(undefined4 *)(*(int *)param_1 + iVar6);
                *(undefined4 *)(*(int *)param_1 + iVar6) =
                     ((undefined4 *)(*(int *)param_1 + iVar6))[-1];
                *(undefined4 *)(*(int *)param_1 + iVar6 + -4) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -8);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -8) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0xc);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0xc) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x10);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0x10) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x14);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0x14) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x18);
                lVar4 = lVar4 + -0x20;
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0x18) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x1c);
                uVar10 = uVar10 - 1;
              } while (uVar10 != 0);
            }
          }
        }
        lVar4 = uVar5 + 1;
        lVar9 = (uVar5 & 0x3fffffff) << 2;
        if (-1 < (int)uVar5) {
          do {
            iVar6 = (int)lVar9;
            lVar9 = lVar9 + -4;
            *(undefined4 *)(*(int *)param_1 + iVar6 + 4) = *(undefined4 *)(*(int *)param_1 + iVar6);
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
      }
      **(int **)param_1 = iVar2;
    }
    bVar3 = false;
    uVar1 = *(uint *)(param_1 + 4);
    iVar6 = 0;
    iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0xc) + iVar8) + 4);
    uVar5 = (ulonglong)uVar1;
    if (0 < (int)uVar1) {
      do {
        if (iVar2 == *(int *)(*(int *)param_1 + iVar6)) {
          bVar3 = true;
          break;
        }
        iVar6 = iVar6 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    if (!bVar3) {
      uVar5 = (ulonglong)uVar1 - 2;
      if (-1 < (longlong)uVar5) {
        if (8 < (int)(uVar1 - 1)) {
          bVar3 = false;
          if (-1 < (longlong)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
            if (-0x80000000 < (int)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
              bVar3 = true;
            }
          }
          if (bVar3) {
            uVar10 = (uVar5 << 0x20) >> 0x23;
            lVar4 = (uVar5 & 0x3fffffff) << 2;
            if (7 < (int)uVar5) {
              do {
                uVar5 = uVar5 - 8;
                iVar6 = (int)lVar4;
                *(undefined4 *)(*(int *)param_1 + iVar6 + 4) =
                     *(undefined4 *)(*(int *)param_1 + iVar6);
                *(undefined4 *)(*(int *)param_1 + iVar6) =
                     ((undefined4 *)(*(int *)param_1 + iVar6))[-1];
                *(undefined4 *)(*(int *)param_1 + iVar6 + -4) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -8);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -8) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0xc);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0xc) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x10);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0x10) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x14);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0x14) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x18);
                lVar4 = lVar4 + -0x20;
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0x18) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x1c);
                uVar10 = uVar10 - 1;
              } while (uVar10 != 0);
            }
          }
        }
        lVar4 = uVar5 + 1;
        lVar9 = (uVar5 & 0x3fffffff) << 2;
        if (-1 < (int)uVar5) {
          do {
            iVar6 = (int)lVar9;
            lVar9 = lVar9 + -4;
            *(undefined4 *)(*(int *)param_1 + iVar6 + 4) = *(undefined4 *)(*(int *)param_1 + iVar6);
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
      }
      **(int **)param_1 = iVar2;
    }
    bVar3 = false;
    uVar1 = *(uint *)(param_1 + 4);
    uVar5 = 0;
    iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0xc) + iVar8) + 8);
    uVar10 = (ulonglong)uVar1;
    if (0 < (int)uVar1) {
      do {
        if (iVar2 == *(int *)(*(int *)param_1 + (int)uVar5)) {
          bVar3 = true;
          break;
        }
        uVar5 = uVar5 + 4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    if (!bVar3) {
      uVar5 = (ulonglong)uVar1 - 2;
      if (-1 < (longlong)uVar5) {
        if (8 < (int)(uVar1 - 1)) {
          bVar3 = false;
          if (-1 < (longlong)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
            if (-0x80000000 < (int)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
              bVar3 = true;
            }
          }
          if (bVar3) {
            uVar10 = (uVar5 << 0x20) >> 0x23;
            lVar4 = (uVar5 & 0x3fffffff) << 2;
            if (7 < (int)uVar5) {
              do {
                uVar5 = uVar5 - 8;
                iVar6 = (int)lVar4;
                *(undefined4 *)(*(int *)param_1 + iVar6 + 4) =
                     *(undefined4 *)(*(int *)param_1 + iVar6);
                *(undefined4 *)(*(int *)param_1 + iVar6) =
                     ((undefined4 *)(*(int *)param_1 + iVar6))[-1];
                *(undefined4 *)(*(int *)param_1 + iVar6 + -4) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -8);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -8) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0xc);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0xc) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x10);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0x10) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x14);
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0x14) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x18);
                lVar4 = lVar4 + -0x20;
                *(undefined4 *)(*(int *)param_1 + iVar6 + -0x18) =
                     *(undefined4 *)(*(int *)param_1 + iVar6 + -0x1c);
                uVar10 = uVar10 - 1;
              } while (uVar10 != 0);
            }
          }
        }
        lVar4 = uVar5 + 1;
        lVar9 = (uVar5 & 0x3fffffff) << 2;
        if (-1 < (int)uVar5) {
          do {
            uVar5 = uVar5 - 1;
            iVar6 = (int)lVar9;
            lVar9 = lVar9 + -4;
            *(undefined4 *)(*(int *)param_1 + iVar6 + 4) = *(undefined4 *)(*(int *)param_1 + iVar6);
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
      }
      **(int **)param_1 = iVar2;
    }
    uVar7 = uVar7 + 1;
    iVar8 = iVar8 + 4;
  } while( true );
}


