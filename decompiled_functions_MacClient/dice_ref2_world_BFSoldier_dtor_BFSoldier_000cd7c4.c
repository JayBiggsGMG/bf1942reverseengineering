/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::~BFSoldier
 * Entry: 000cd7c4
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::~BFSoldier() */

void __thiscall dice::ref2::world::BFSoldier::~BFSoldier(BFSoldier *this)

{
  Skeleton *pSVar1;
  longlong lVar2;
  undefined1 auStack_110 [4];
  undefined4 local_10c;
  BFSoldier *local_108;
  undefined1 auStack_104 [4];
  undefined4 local_100;
  BFSoldier *local_fc;
  undefined1 auStack_f8 [4];
  undefined4 local_f4;
  BFSoldier *local_f0;
  undefined1 auStack_ec [4];
  undefined4 local_e8;
  BFSoldier *local_e4;
  undefined1 auStack_e0 [4];
  undefined4 local_dc;
  BFSoldier *local_d8;
  string asStack_d4 [12];
  string asStack_c8 [16];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  lVar2 = (longlong)(int)this;
  *(undefined ***)this = &PTR_addRef_008fbc68;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fbd28;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fbe64;
  *(undefined ***)(this + 0x110) = &PTR_addRef_008fbe94;
  (**(code **)(*objectManager + 0x90))(objectManager,lVar2);
  pSVar1 = *(Skeleton **)(this + 0x280);
  if (pSVar1 != (Skeleton *)0x0) {
    anim::Skeleton::~Skeleton(pSVar1);
    (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
              (anim::Skeleton::m_skeletonMemoryPool,pSVar1);
  }
  pSVar1 = *(Skeleton **)(this + 0x284);
  if (pSVar1 != (Skeleton *)0x0) {
    anim::Skeleton::~Skeleton(pSVar1);
    (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
              (anim::Skeleton::m_skeletonMemoryPool,pSVar1);
  }
  if (*(int **)(this + 0x520) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x520) + 4))();
  }
  local_108 = this + 0x580;
  local_10c = *(undefined4 *)(this + 0x584);
  std::__list_deleter<int,std::allocator<int>>::erase
            (auStack_110,lVar2 + 0x57c,&local_10c,&local_108);
  local_fc = this + 0x428;
  local_100 = *(undefined4 *)(this + 0x42c);
  std::__list_deleter<int,std::allocator<int>>::erase
            (auStack_104,lVar2 + 0x424,&local_100,&local_fc);
  local_f0 = this + 0x41c;
  local_f4 = *(undefined4 *)(this + 0x420);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_f8,lVar2 + 0x418,&local_f4,&local_f0);
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x40c));
  local_e4 = this + 0x404;
  local_e8 = *(undefined4 *)(this + 0x408);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_ec,lVar2 + 0x400,&local_e8,&local_e4);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x3bc));
  anim::AnimationStateMachineInstance::~AnimationStateMachineInstance
            ((AnimationStateMachineInstance *)(this + 0x370));
  anim::AnimationStateMachineInstance::~AnimationStateMachineInstance
            ((AnimationStateMachineInstance *)(this + 0x32c));
  ___cxa_vec_cleanup(lVar2 + 0x2a4,2,0x44,
                     anim::AnimationStateMachineInstance::~AnimationStateMachineInstance);
  std::
  __vec_deleter<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
                    *)(this + 0x288));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x208));
  local_d8 = this + 0x128;
  local_dc = *(undefined4 *)(this + 300);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_e0,lVar2 + 0x124,&local_dc,&local_d8);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x118));
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_d4,"");
    std::string::string(asStack_c8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d4,0,asStack_c8);
    std::operator<<(aoStack_98,"mem err");
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c8);
    std::string::~string(asStack_d4);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,lVar2);
  return;
}


