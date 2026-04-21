// Original: ~AreaObjectTemplate
// Cleaned: AreaObjectTemplate
// Address: 0x082720C0


/* dice::ref2::world::AreaObjectTemplate::~AreaObjectTemplate() */

void __thiscall dice::ref2::world::AreaObjectTemplate::~AreaObjectTemplate(AreaObjectTemplate *this)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_addRef_086dc6c8;
  *(undefined ***)(this + 4) = &PTR_addRef_086dc76c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086dc784;
  for (iVar1 = *(int *)(this + 0x150); iVar1 != *(int *)(this + 0x154); iVar1 = iVar1 + 8) {
  }
  std::__simple_alloc<dice::ref2::Vec2,std::__default_alloc_template<true,0>>::deallocate
            (*(Vec2 **)(this + 0x150),*(int *)(this + 0x158) - (int)*(Vec2 **)(this + 0x150) >> 3);
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

