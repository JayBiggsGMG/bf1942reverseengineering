/*
 * Program: Battlefield 1942
 * Function: NvStripInfo::Unique
 * Entry: 00367158
 * Naming: semantic
 */


/* NvStripInfo::Unique(std::vector<NvFaceInfo*, std::allocator<NvFaceInfo*> >&, NvFaceInfo*) */

undefined8 __thiscall NvStripInfo::Unique(NvStripInfo *this,vector *param_1,NvFaceInfo *param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  int iVar7;
  
  uVar6 = (ulonglong)*(uint *)(param_1 + 4);
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  iVar7 = 0;
  while( true ) {
    if (uVar6 == 0) {
      return 1;
    }
    if (!bVar3) {
      iVar1 = *(int *)param_2;
      piVar2 = *(int **)(*(int *)param_1 + iVar7);
      if (((iVar1 == *piVar2) || (iVar1 == piVar2[1])) || (iVar1 == piVar2[2])) {
        bVar3 = true;
      }
    }
    if (!bVar4) {
      iVar1 = *(int *)(param_2 + 4);
      piVar2 = *(int **)(*(int *)param_1 + iVar7);
      if (((iVar1 == *piVar2) || (iVar1 == piVar2[1])) || (iVar1 == piVar2[2])) {
        bVar4 = true;
      }
    }
    if (!bVar5) {
      iVar1 = *(int *)(param_2 + 8);
      piVar2 = *(int **)(*(int *)param_1 + iVar7);
      if (((iVar1 == *piVar2) || (iVar1 == piVar2[1])) || (iVar1 == piVar2[2])) {
        bVar5 = true;
      }
    }
    if (((bVar3) && (bVar4)) && (bVar5)) break;
    iVar7 = iVar7 + 4;
    uVar6 = uVar6 - 1;
  }
  return 0;
}


