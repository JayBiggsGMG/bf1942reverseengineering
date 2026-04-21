/*
 * Program: Battlefield 1942
 * Function: NvStripifier::CalcNumHitsFace
 * Entry: 00369e80
 * Naming: semantic
 */


/* NvStripifier::CalcNumHitsFace(VertexCache*, NvFaceInfo*) */

char __thiscall
NvStripifier::CalcNumHitsFace(NvStripifier *this,VertexCache *param_1,NvFaceInfo *param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar4 = (ulonglong)uVar1;
  cVar3 = '\0';
  iVar5 = 0;
  uVar6 = uVar4;
  if (0 < (int)uVar1) {
    do {
      if (*(int *)param_2 == *(int *)(*(int *)param_1 + iVar5)) {
        cVar3 = '\x01';
        break;
      }
      iVar5 = iVar5 + 4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  bVar2 = false;
  iVar5 = 0;
  uVar6 = uVar4;
  if (0 < (int)uVar1) {
    do {
      if (*(int *)(param_2 + 4) == *(int *)(*(int *)param_1 + iVar5)) {
        bVar2 = true;
        break;
      }
      iVar5 = iVar5 + 4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (bVar2) {
    cVar3 = cVar3 + '\x01';
  }
  bVar2 = false;
  iVar5 = 0;
  if (0 < (int)uVar1) {
    do {
      if (*(int *)(param_2 + 8) == *(int *)(*(int *)param_1 + iVar5)) {
        bVar2 = true;
        break;
      }
      iVar5 = iVar5 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (!bVar2) {
    return cVar3;
  }
  return cVar3 + '\x01';
}


