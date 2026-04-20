// Original: ~FireArms
// Cleaned: FireArms
// Address: 0x0828E8E0


/* dice::ref2::world::FireArms::~FireArms() */

void __thiscall dice::ref2::world::FireArms::~FireArms(FireArms *this)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined1 *puVar2;
  allocator *paVar3;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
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
  uVar1 = AnimatedBundle::~AnimatedBundle((AnimatedBundle *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar1 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar3 = local_14c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar3);
    Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar2,paVar3,uVar1);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar1 = std::string::~string(local_11c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar1,uVar1);
  return;
}

