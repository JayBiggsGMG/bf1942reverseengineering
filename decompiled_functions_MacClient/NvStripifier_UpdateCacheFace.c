/*
 * Program: Battlefield 1942
 * Function: NvStripifier::UpdateCacheFace
 * Entry: 00369904
 * Naming: semantic
 */


/* NvStripifier::UpdateCacheFace(VertexCache*, NvFaceInfo*) */

void __thiscall
NvStripifier::UpdateCacheFace(NvStripifier *this,VertexCache *param_1,NvFaceInfo *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  ulonglong uVar4;
  int iVar6;
  longlong lVar5;
  longlong lVar7;
  ulonglong uVar8;
  
  uVar1 = *(uint *)(param_1 + 4);
  bVar3 = false;
  iVar2 = *(int *)param_2;
  iVar6 = 0;
  uVar4 = (ulonglong)uVar1;
  if (0 < (int)uVar1) {
    do {
      if (iVar2 == *(int *)(*(int *)param_1 + iVar6)) {
        bVar3 = true;
        break;
      }
      iVar6 = iVar6 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (!bVar3) {
    uVar4 = (ulonglong)uVar1 - 2;
    if (-1 < (longlong)uVar4) {
      if (8 < (int)(uVar1 - 1)) {
        bVar3 = false;
        if (-1 < (longlong)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
          if (-0x80000000 < (int)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
            bVar3 = true;
          }
        }
        if (bVar3) {
          uVar8 = (uVar4 << 0x20) >> 0x23;
          lVar7 = (uVar4 & 0x3fffffff) << 2;
          if (7 < (int)uVar4) {
            do {
              uVar4 = uVar4 - 8;
              iVar6 = (int)lVar7;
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
              lVar7 = lVar7 + -0x20;
              *(undefined4 *)(*(int *)param_1 + iVar6 + -0x18) =
                   *(undefined4 *)(*(int *)param_1 + iVar6 + -0x1c);
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
        }
      }
      lVar7 = uVar4 + 1;
      lVar5 = (uVar4 & 0x3fffffff) << 2;
      if (-1 < (int)uVar4) {
        do {
          iVar6 = (int)lVar5;
          lVar5 = lVar5 + -4;
          *(undefined4 *)(*(int *)param_1 + iVar6 + 4) = *(undefined4 *)(*(int *)param_1 + iVar6);
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
    **(int **)param_1 = iVar2;
  }
  uVar1 = *(uint *)(param_1 + 4);
  bVar3 = false;
  iVar2 = *(int *)(param_2 + 4);
  iVar6 = 0;
  uVar4 = (ulonglong)uVar1;
  if (0 < (int)uVar1) {
    do {
      if (iVar2 == *(int *)(*(int *)param_1 + iVar6)) {
        bVar3 = true;
        break;
      }
      iVar6 = iVar6 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (!bVar3) {
    uVar4 = (ulonglong)uVar1 - 2;
    if (-1 < (longlong)uVar4) {
      if (8 < (int)(uVar1 - 1)) {
        bVar3 = false;
        if (-1 < (longlong)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
          if (-0x80000000 < (int)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
            bVar3 = true;
          }
        }
        if (bVar3) {
          uVar8 = (uVar4 << 0x20) >> 0x23;
          lVar7 = (uVar4 & 0x3fffffff) << 2;
          if (7 < (int)uVar4) {
            do {
              uVar4 = uVar4 - 8;
              iVar6 = (int)lVar7;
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
              lVar7 = lVar7 + -0x20;
              *(undefined4 *)(*(int *)param_1 + iVar6 + -0x18) =
                   *(undefined4 *)(*(int *)param_1 + iVar6 + -0x1c);
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
        }
      }
      lVar7 = uVar4 + 1;
      lVar5 = (uVar4 & 0x3fffffff) << 2;
      if (-1 < (int)uVar4) {
        do {
          iVar6 = (int)lVar5;
          lVar5 = lVar5 + -4;
          *(undefined4 *)(*(int *)param_1 + iVar6 + 4) = *(undefined4 *)(*(int *)param_1 + iVar6);
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
    **(int **)param_1 = iVar2;
  }
  uVar1 = *(uint *)(param_1 + 4);
  bVar3 = false;
  iVar2 = *(int *)(param_2 + 8);
  iVar6 = 0;
  uVar4 = (ulonglong)uVar1;
  if (0 < (int)uVar1) {
    do {
      if (iVar2 == *(int *)(*(int *)param_1 + iVar6)) {
        bVar3 = true;
        break;
      }
      iVar6 = iVar6 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (bVar3) {
    return;
  }
  uVar4 = (ulonglong)uVar1 - 2;
  if (-1 < (longlong)uVar4) {
    if (8 < (int)(uVar1 - 1)) {
      bVar3 = false;
      if (-1 < (longlong)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
        if (-0x80000000 < (int)((ulonglong)*(uint *)(param_1 + 4) - 2)) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar8 = (uVar4 << 0x20) >> 0x23;
        lVar7 = (uVar4 & 0x3fffffff) << 2;
        if (7 < (int)uVar4) {
          do {
            uVar4 = uVar4 - 8;
            iVar6 = (int)lVar7;
            *(undefined4 *)(*(int *)param_1 + iVar6 + 4) = *(undefined4 *)(*(int *)param_1 + iVar6);
            *(undefined4 *)(*(int *)param_1 + iVar6) = ((undefined4 *)(*(int *)param_1 + iVar6))[-1]
            ;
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
            lVar7 = lVar7 + -0x20;
            *(undefined4 *)(*(int *)param_1 + iVar6 + -0x18) =
                 *(undefined4 *)(*(int *)param_1 + iVar6 + -0x1c);
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    lVar7 = uVar4 + 1;
    lVar5 = (uVar4 & 0x3fffffff) << 2;
    if (-1 < (int)uVar4) {
      do {
        iVar6 = (int)lVar5;
        lVar5 = lVar5 + -4;
        *(undefined4 *)(*(int *)param_1 + iVar6 + 4) = *(undefined4 *)(*(int *)param_1 + iVar6);
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
  }
  **(int **)param_1 = iVar2;
  return;
}


