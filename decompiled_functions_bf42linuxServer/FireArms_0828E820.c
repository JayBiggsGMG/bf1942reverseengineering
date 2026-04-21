// Original: ~FireArms
// Cleaned: FireArms
// Address: 0x0828E820


/* dice::ref2::world::FireArms::~FireArms() */

void __thiscall dice::ref2::world::FireArms::~FireArms(FireArms *this)

{
  *(undefined ***)this = &PTR_addRef_086de8a8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086de9e0;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086de9f8;
  releaseProjectilePool(this);
  std::__simple_alloc<dice::ref2::world::FireArmsCallback*,std::__default_alloc_template<true,0>>::
  deallocate(*(FireArmsCallback ***)(this + 0x218),
             *(int *)(this + 0x220) - (int)*(FireArmsCallback ***)(this + 0x218) >> 2);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x1d8),
             *(int *)(this + 0x1e0) - (int)*(IObject ***)(this + 0x1d8) >> 2);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x1bc),
             *(int *)(this + 0x1c4) - (int)*(IObject ***)(this + 0x1bc) >> 2);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x1b0),
             *(int *)(this + 0x1b8) - (int)*(IObject ***)(this + 0x1b0) >> 2);
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x17c),*(int *)(this + 0x184) - (int)*(int **)(this + 0x17c) >> 2);
  AnimatedBundle::~AnimatedBundle((AnimatedBundle *)this);
  return;
}

