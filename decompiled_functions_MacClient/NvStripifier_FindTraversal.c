/*
 * Program: Battlefield 1942
 * Function: NvStripifier::FindTraversal
 * Entry: 003680e8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0036814c) */
/* WARNING: Removing unreachable block (ram,0x003681e8) */
/* NvStripifier::FindTraversal(std::vector<NvFaceInfo*, std::allocator<NvFaceInfo*> >&,
   std::vector<NvEdgeInfo*, std::allocator<NvEdgeInfo*> >&, NvStripInfo*, NvStripStartInfo&) */

ulonglong __thiscall
NvStripifier::FindTraversal
          (NvStripifier *this,vector *param_1,vector *param_2,NvStripInfo *param_3,
          NvStripStartInfo *param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  
  if (param_3[8] == (NvStripInfo)0x0) {
    iVar1 = *(int *)(*(int *)(param_3 + 4) + 0xc);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_3 + 4) + 0x10);
  }
  iVar7 = *(int *)(*(int *)param_2 + iVar1 * 4);
  while (iVar5 = 0, iVar7 != 0) {
    iVar2 = *(int *)(iVar7 + 4);
    iVar5 = *(int *)(iVar7 + 8);
    if (iVar2 != 0) {
      if (*(int *)(param_3 + 0x1c) < 0) {
        iVar4 = *(int *)(param_3 + 0x18) - *(int *)(iVar2 + 0xc);
      }
      else {
        iVar4 = *(int *)(param_3 + 0x18) - *(int *)(iVar2 + 0x10);
      }
      if (((ulonglong)(LZCOUNT(iVar4) << 0x20) >> 0x25 == 0) && (iVar5 != 0)) {
        bVar3 = false;
        if ((-1 < *(int *)(iVar5 + 0xc)) ||
           ((-1 < *(int *)(param_3 + 0x1c) && (*(int *)(iVar5 + 0x14) == *(int *)(param_3 + 0x1c))))
           ) {
          bVar3 = true;
        }
        if (!bVar3) break;
      }
    }
    if (iVar5 != 0) {
      if (*(int *)(param_3 + 0x1c) < 0) {
        iVar5 = *(int *)(param_3 + 0x18) - *(int *)(iVar5 + 0xc);
      }
      else {
        iVar5 = *(int *)(param_3 + 0x18) - *(int *)(iVar5 + 0x10);
      }
      if (((ulonglong)(LZCOUNT(iVar5) << 0x20) >> 0x25 == 0) && (iVar2 != 0)) {
        bVar3 = false;
        if ((-1 < *(int *)(iVar2 + 0xc)) ||
           ((-1 < *(int *)(param_3 + 0x1c) && (*(int *)(iVar2 + 0x14) == *(int *)(param_3 + 0x1c))))
           ) {
          bVar3 = true;
        }
        iVar5 = iVar2;
        if (!bVar3) break;
      }
    }
    if (*(int *)(iVar7 + 0xc) == iVar1) {
      iVar7 = *(int *)(iVar7 + 0x14);
    }
    else {
      iVar7 = *(int *)(iVar7 + 0x18);
    }
  }
  *(int *)param_4 = iVar5;
  *(int *)(param_4 + 4) = iVar7;
  if (iVar7 != 0) {
    cVar6 = NvStripInfo::SharesEdge(param_3,*(NvFaceInfo **)param_4,param_2);
    if (cVar6 == '\0') {
      param_4[8] = SUB81((ulonglong)(LZCOUNT(iVar1 - *(int *)(iVar7 + 0x10)) << 0x20) >> 0x25,0);
    }
    else {
      param_4[8] = SUB81((ulonglong)(LZCOUNT(iVar1 - *(int *)(iVar7 + 0xc)) << 0x20) >> 0x25,0);
    }
  }
  return ((-(ulonglong)*(uint *)param_4 | (ulonglong)*(uint *)param_4) << 0x20) >> 0x3f;
}


