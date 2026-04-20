/*
 * Program: Battlefield 1942
 * Function: NvStripifier::FindOtherFace
 * Entry: 003667e4
 * Naming: semantic
 */


/* NvStripifier::FindOtherFace(std::vector<NvEdgeInfo*, std::allocator<NvEdgeInfo*> >&, int, int,
   NvFaceInfo*) */

NvFaceInfo *
NvStripifier::FindOtherFace(vector *param_1,int param_2,int param_3,NvFaceInfo *param_4)

{
  int iVar1;
  NvFaceInfo *pNVar2;
  
  iVar1 = FindEdgeInfo(param_1,param_2,param_3);
  if ((iVar1 == 0) && (param_2 == param_3)) {
    pNVar2 = (NvFaceInfo *)0x0;
  }
  else {
    pNVar2 = *(NvFaceInfo **)(iVar1 + 4);
    if (pNVar2 == param_4) {
      pNVar2 = *(NvFaceInfo **)(iVar1 + 8);
    }
  }
  return pNVar2;
}


