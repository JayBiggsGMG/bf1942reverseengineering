/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundleTemplate::~EffectBundleTemplate
 * Entry: 00810d10
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundleTemplate::~EffectBundleTemplate() */

void __thiscall
dice::ref2::world::EffectBundleTemplate::~EffectBundleTemplate(EffectBundleTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_008f7828;
  *(undefined ***)(this + 4) = &PTR_addRef_008f7888;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008f78e4;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1b0));
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


