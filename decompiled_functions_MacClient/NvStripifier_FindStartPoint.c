/*
 * Program: Battlefield 1942
 * Function: NvStripifier::FindStartPoint
 * Entry: 00366dbc
 * Naming: semantic
 */


/* NvStripifier::FindStartPoint(std::vector<NvFaceInfo*, std::allocator<NvFaceInfo*> >&,
   std::vector<NvEdgeInfo*, std::allocator<NvEdgeInfo*> >&) */

ulonglong __thiscall
NvStripifier::FindStartPoint(NvStripifier *this,vector *param_1,vector *param_2)

{
  NvFaceInfo *pNVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  
  uVar3 = 0xffffffff;
  uVar4 = 0xffffffffffffffff;
  iVar7 = 0;
  for (uVar5 = 0; (uVar5 & 0xffffffff) < (ulonglong)*(uint *)(param_1 + 4); uVar5 = uVar5 + 1) {
    pNVar1 = *(NvFaceInfo **)(*(int *)param_1 + iVar7);
    iVar2 = FindOtherFace(param_2,*(int *)pNVar1,*(int *)(pNVar1 + 4),pNVar1);
    uVar6 = (uint)(iVar2 == 0);
    pNVar1 = *(NvFaceInfo **)(*(int *)param_1 + iVar7);
    iVar2 = FindOtherFace(param_2,*(int *)(pNVar1 + 4),*(int *)(pNVar1 + 8),pNVar1);
    if (iVar2 == 0) {
      uVar6 = uVar6 + 1;
    }
    pNVar1 = *(NvFaceInfo **)(*(int *)param_1 + iVar7);
    iVar2 = FindOtherFace(param_2,*(int *)(pNVar1 + 8),*(int *)pNVar1,pNVar1);
    if (iVar2 == 0) {
      uVar6 = uVar6 + 1;
    }
    if ((int)uVar3 < (int)uVar6) {
      uVar4 = uVar5;
      uVar3 = uVar6;
    }
    iVar7 = iVar7 + 4;
  }
  uVar5 = 0xffffffffffffffff;
  if (uVar3 != 0) {
    uVar5 = uVar4;
  }
  return uVar5;
}


