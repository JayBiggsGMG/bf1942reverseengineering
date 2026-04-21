/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTemplateEffect::~SoundScriptTemplateEffect
 * Entry: 003d6360
 * Naming: semantic
 */


/* dice::bf::SoundScriptTemplateEffect::~SoundScriptTemplateEffect() */

void __thiscall
dice::bf::SoundScriptTemplateEffect::~SoundScriptTemplateEffect(SoundScriptTemplateEffect *this)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(this + 0x14); uVar2 = uVar2 + 1) {
    iVar4 = 0;
    for (uVar3 = 0; uVar3 < (uint)((int *)(*(int *)(this + 0x10) + iVar5))[1]; uVar3 = uVar3 + 1) {
      pvVar1 = *(void **)(*(int *)(*(int *)(this + 0x10) + iVar5) + iVar4);
      if (pvVar1 != (void *)0x0) {
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)
                   ((int)pvVar1 + 0x24));
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)
                   ((int)pvVar1 + 0x18));
        operator_delete(pvVar1);
      }
      iVar4 = iVar4 + 4;
    }
    iVar5 = iVar5 + 0xc;
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0x1c));
  std::
  __vec_deleter<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>,std::allocator<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>>>
  ::~__vec_deleter((__vec_deleter<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>,std::allocator<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>>>
                    *)(this + 0x10));
  return;
}


