/*
 * Program: Battlefield 1942
 * Function: NvStripifier::CalcNumHitsStrip
 * Entry: 00369d10
 * Naming: semantic
 */


/* NvStripifier::CalcNumHitsStrip(VertexCache*, NvStripInfo*) */

double __thiscall
NvStripifier::CalcNumHitsStrip(NvStripifier *this,VertexCache *param_1,NvStripInfo *param_2)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar5 = 0;
  uVar4 = 0;
  uVar9 = 0;
  iVar6 = 0;
  do {
    if (*(uint *)(param_2 + 0x10) <= uVar9) {
      return (double)((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0)
                     / (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0)
                     );
    }
    bVar3 = false;
    uVar1 = *(uint *)(param_1 + 4);
    uVar7 = (ulonglong)uVar1;
    iVar8 = 0;
    piVar2 = *(int **)(*(int *)(param_2 + 0xc) + iVar6);
    uVar10 = uVar7;
    if (0 < (int)uVar1) {
      do {
        if (*piVar2 == *(int *)(*(int *)param_1 + iVar8)) {
          bVar3 = true;
          break;
        }
        iVar8 = iVar8 + 4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    if (bVar3) {
      uVar5 = uVar5 + 1;
    }
    bVar3 = false;
    iVar8 = 0;
    uVar10 = uVar7;
    if (0 < (int)uVar1) {
      do {
        if (piVar2[1] == *(int *)(*(int *)param_1 + iVar8)) {
          bVar3 = true;
          break;
        }
        iVar8 = iVar8 + 4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    if (bVar3) {
      uVar5 = uVar5 + 1;
    }
    bVar3 = false;
    iVar8 = 0;
    if (0 < (int)uVar1) {
      do {
        if (piVar2[2] == *(int *)(*(int *)param_1 + iVar8)) {
          bVar3 = true;
          break;
        }
        iVar8 = iVar8 + 4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    if (bVar3) {
      uVar5 = uVar5 + 1;
    }
    uVar4 = uVar4 + 1;
    uVar9 = uVar9 + 1;
    iVar6 = iVar6 + 4;
  } while( true );
}


