// Original: ~FireArmsBundle
// Cleaned: FireArmsBundle
// Address: 0x08298720


/* dice::ref2::world::FireArmsBundle::~FireArmsBundle() */

void __thiscall dice::ref2::world::FireArmsBundle::~FireArmsBundle(FireArmsBundle *this)

{
  *(undefined ***)this = &PTR_addRef_086deb48;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dec48;
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x110),*(int *)(this + 0x118) - (int)*(int **)(this + 0x110) >> 2);
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

