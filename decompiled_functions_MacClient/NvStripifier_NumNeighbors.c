/*
 * Program: Battlefield 1942
 * Function: NvStripifier::NumNeighbors
 * Entry: 00369f58
 * Naming: semantic
 */


/* NvStripifier::NumNeighbors(NvFaceInfo*, std::vector<NvEdgeInfo*, std::allocator<NvEdgeInfo*> >&)
    */

char __thiscall NvStripifier::NumNeighbors(NvStripifier *this,NvFaceInfo *param_1,vector *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FindOtherFace(param_2,*(int *)param_1,*(int *)(param_1 + 4),param_1);
  cVar2 = iVar1 != 0;
  iVar1 = FindOtherFace(param_2,*(int *)(param_1 + 4),*(int *)(param_1 + 8),param_1);
  if (iVar1 != 0) {
    cVar2 = cVar2 + '\x01';
  }
  iVar1 = FindOtherFace(param_2,*(int *)(param_1 + 8),*(int *)param_1,param_1);
  if (iVar1 != 0) {
    cVar2 = cVar2 + '\x01';
  }
  return cVar2;
}


