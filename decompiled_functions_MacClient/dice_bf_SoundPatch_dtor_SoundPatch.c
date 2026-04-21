/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::~SoundPatch
 * Entry: 003cb220
 * Naming: semantic
 */


/* dice::bf::SoundPatch::~SoundPatch() */

void __thiscall dice::bf::SoundPatch::~SoundPatch(SoundPatch *this)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  *(undefined ***)this = &PTR__SoundPatch_00929084;
  for (uVar2 = 0; uVar2 < *(uint *)(this + 4); uVar2 = uVar2 + 1) {
    stopBuffer(this,uVar2);
    operator_delete(*(void **)(*(int *)(this + 0x14) + iVar3));
    if (*(int **)(*(int *)(this + 0x20) + iVar3) != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(this + 0x20) + iVar3) + 4))();
    }
    pvVar1 = *(void **)(*(int *)(this + 0xb4) + iVar3);
    if (pvVar1 != (void *)0x0) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)((int)pvVar1 + 0x18))
      ;
      operator_delete(pvVar1);
    }
    iVar3 = iVar3 + 4;
  }
  SoundPatchManager::remove(*(SoundPatchId **)(this + 0xc0));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xb4));
  std::string::~string((string *)(this + 0xa8));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x5c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x4c));
  Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
            ((__bitvec_deleter<std::allocator<__bool8>> *)(this + 0x38));
  Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
            ((__bitvec_deleter<std::allocator<__bool8>> *)(this + 0x2c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x14));
  std::__vec_deleter<dice::bf::BufferId,std::allocator<dice::bf::BufferId>>::~__vec_deleter
            ((__vec_deleter<dice::bf::BufferId,std::allocator<dice::bf::BufferId>> *)(this + 8));
  *(undefined ***)this = &PTR__ISoundPatch_0096ea24;
  operator_delete(this);
  return;
}


