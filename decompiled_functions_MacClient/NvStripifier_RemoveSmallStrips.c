/*
 * Program: Battlefield 1942
 * Function: NvStripifier::RemoveSmallStrips
 * Entry: 00368314
 * Naming: semantic
 */


/* NvStripifier::RemoveSmallStrips(std::vector<NvStripInfo*, std::allocator<NvStripInfo*> >&,
   std::vector<NvStripInfo*, std::allocator<NvStripInfo*> >&, std::vector<NvFaceInfo*,
   std::allocator<NvFaceInfo*> >&) */

void __thiscall
NvStripifier::RemoveSmallStrips(NvStripifier *this,vector *param_1,vector *param_2,vector *param_3)

{
  char *pcVar1;
  VertexCache *pVVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  char *pcVar9;
  uint uVar10;
  uint unaff_r30;
  double dVar11;
  double dVar12;
  uint local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  ulong local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint uStack_44;
  
  uVar10 = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  iVar5 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  while( true ) {
    if (*(uint *)(param_1 + 4) <= uVar10) break;
    if (*(uint *)(*(int *)(*(int *)param_1 + iVar5) + 0x10) < *(uint *)(this + 0x10)) {
      lVar8 = 0;
      for (uVar7 = 0; pvVar3 = *(void **)(*(int *)param_1 + iVar5),
          uVar7 < *(uint *)((int)pvVar3 + 0x10); uVar7 = uVar7 + 1) {
        local_60 = local_60 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (&local_54,(ulonglong)*(uint *)((int)pvVar3 + 0xc) + lVar8,local_60);
        lVar8 = lVar8 + 4;
      }
      if (pvVar3 != (void *)0x0) {
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)((int)pvVar3 + 0xc)
                  );
        operator_delete(pvVar3);
      }
    }
    else {
      local_5c = local_5c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_2,*(int *)param_1 + iVar5,local_5c);
    }
    uVar10 = uVar10 + 1;
    iVar5 = iVar5 + 4;
  }
  pcVar1 = operator_new__(local_50);
  _memset(pcVar1,0,local_50);
  pVVar2 = operator_new(8);
  if (pVVar2 != (VertexCache *)0x0) {
    iVar5 = *(int *)(this + 0xc);
    *(int *)(pVVar2 + 4) = iVar5;
    pvVar3 = operator_new__(iVar5 << 2);
    *(void **)pVVar2 = pvVar3;
    iVar5 = 0;
    for (iVar6 = 0; iVar6 < *(int *)(pVVar2 + 4); iVar6 = iVar6 + 1) {
      *(undefined4 *)(*(int *)pVVar2 + iVar5) = 0xffffffff;
      iVar5 = iVar5 + 4;
    }
  }
  dVar11 = -1.0;
  dVar12 = 4503601774854144.0;
  while( true ) {
    uVar10 = 0xffffffff;
    iVar5 = 0;
    pcVar9 = pcVar1;
    for (uVar7 = 0; uVar7 < local_50; uVar7 = uVar7 + 1) {
      if ((*pcVar9 == '\0') &&
         (uVar4 = CalcNumHitsFace(this,pVVar2,*(NvFaceInfo **)(local_54 + iVar5)),
         (int)uVar10 < (int)uVar4)) {
        unaff_r30 = uVar7;
        uVar10 = uVar4;
      }
      iVar5 = iVar5 + 4;
      pcVar9 = pcVar9 + 1;
    }
    uStack_44 = uVar10 ^ 0x80000000;
    local_48 = 0x43300000;
    if (dVar11 == (double)(float)((double)CONCAT44(0x43300000,uStack_44) - dVar12)) break;
    pcVar1[unaff_r30] = '\x01';
    UpdateCacheFace(this,pVVar2,*(NvFaceInfo **)(local_54 + unaff_r30 * 4));
    local_58 = local_58 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_3,local_54 + unaff_r30 * 4,local_58);
  }
  if (pVVar2 != (VertexCache *)0x0) {
    operator_delete__(*(void **)pVVar2);
    *(undefined4 *)pVVar2 = 0;
    operator_delete(pVVar2);
  }
  operator_delete__(pcVar1);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_54);
  return;
}


