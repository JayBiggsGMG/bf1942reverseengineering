// Original: ~EffectBundleTemplate
// Cleaned: EffectBundleTemplate
// Address: 0x081E9550


/* dice::ref2::world::EffectBundleTemplate::~EffectBundleTemplate() */

void __thiscall
dice::ref2::world::EffectBundleTemplate::~EffectBundleTemplate(EffectBundleTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086d3068;
  *(undefined ***)(this + 4) = &PTR_addRef_086d310c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d3124;
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x170),*(int *)(this + 0x178) - (int)*(int **)(this + 0x170) >> 2);
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

