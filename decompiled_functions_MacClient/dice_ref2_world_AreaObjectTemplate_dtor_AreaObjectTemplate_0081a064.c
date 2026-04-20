/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AreaObjectTemplate::~AreaObjectTemplate
 * Entry: 0081a064
 * Naming: semantic
 */


/* dice::ref2::world::AreaObjectTemplate::~AreaObjectTemplate() */

void __thiscall dice::ref2::world::AreaObjectTemplate::~AreaObjectTemplate(AreaObjectTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_008fb860;
  *(undefined ***)(this + 4) = &PTR_addRef_008fb8c0;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fb91c;
  std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(this + 400));
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


