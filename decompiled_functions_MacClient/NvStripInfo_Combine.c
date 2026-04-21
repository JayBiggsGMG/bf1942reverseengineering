/*
 * Program: Battlefield 1942
 * Function: NvStripInfo::Combine
 * Entry: 00367cf4
 * Naming: semantic
 */


/* NvStripInfo::Combine(std::vector<NvFaceInfo*, std::allocator<NvFaceInfo*> > const&,
   std::vector<NvFaceInfo*, std::allocator<NvFaceInfo*> > const&) */

void __thiscall NvStripInfo::Combine(NvStripInfo *this,vector *param_1,vector *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint local_30;
  uint local_2c;
  
  uVar1 = *(uint *)param_2;
  uVar3 = *(int *)(param_2 + 4) - 1;
  lVar5 = ((ulonglong)uVar3 & 0x3fffffff) << 2;
  for (; -1 < (int)uVar3; uVar3 = uVar3 - 1) {
    local_30 = local_30 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0xc,(ulonglong)uVar1 + lVar5,local_30);
    lVar5 = lVar5 + -4;
  }
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = *(uint *)param_1;
  lVar5 = 0;
  for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
    local_2c = local_2c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0xc,(ulonglong)uVar1 + lVar5,local_2c);
    lVar5 = lVar5 + 4;
  }
  return;
}


