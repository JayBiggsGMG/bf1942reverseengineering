/*
 * Program: Battlefield 1942
 * Function: NvStripifier::FindGoodResetPoint
 * Entry: 00366ea0
 * Naming: semantic
 */


/* NvStripifier::FindGoodResetPoint(std::vector<NvFaceInfo*, std::allocator<NvFaceInfo*> >&,
   std::vector<NvEdgeInfo*, std::allocator<NvEdgeInfo*> >&) */

int __thiscall NvStripifier::FindGoodResetPoint(NvStripifier *this,vector *param_1,vector *param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar2 = *(uint *)(param_1 + 4);
  if (this[0x18] == (NvStripifier)0x0) {
    local_30 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
    iVar3 = (int)(((float)(local_30 - 4503601774854144.0) - 1.0) * *(float *)(this + 0x14));
  }
  else {
    iVar3 = FindStartPoint(this,param_1,param_2);
    this[0x18] = (NvStripifier)0x0;
  }
  if (iVar3 == -1) {
    local_28 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
    iVar3 = (int)(((float)(local_28 - 4503601774854144.0) - 1.0) * *(float *)(this + 0x14));
  }
  iVar4 = iVar3;
  do {
    iVar5 = *(int *)(*(int *)param_1 + iVar4 * 4);
    if (*(int *)(iVar5 + 0xc) < 0) break;
    iVar4 = iVar4 + 1;
    if ((int)uVar2 <= iVar4) {
      iVar4 = 0;
    }
    iVar5 = 0;
  } while (iVar4 != iVar3);
  fVar1 = *(float *)(this + 0x14);
  *(float *)(this + 0x14) = fVar1 + 0.1;
  if (1.0 < fVar1 + 0.1) {
    *(float *)(this + 0x14) = 0.05;
  }
  return iVar5;
}


