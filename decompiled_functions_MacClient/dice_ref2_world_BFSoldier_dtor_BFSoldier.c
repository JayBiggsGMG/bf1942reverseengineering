/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::~BFSoldier
 * Entry: 000cd5a0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::~BFSoldier() */

void __thiscall dice::ref2::world::BFSoldier::~BFSoldier(BFSoldier *this)

{
  Skeleton *pSVar1;
  longlong lVar2;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  BFSoldier *local_58;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  BFSoldier *local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  BFSoldier *local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  BFSoldier *local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  BFSoldier *local_28 [10];
  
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
  local_58 = this + 0x580;
  local_5c = *(undefined4 *)(this + 0x584);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_60,lVar2 + 0x57c,&local_5c,&local_58);
  local_4c = this + 0x428;
  local_50 = *(undefined4 *)(this + 0x42c);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_54,lVar2 + 0x424,&local_50,&local_4c);
  local_40 = this + 0x41c;
  local_44 = *(undefined4 *)(this + 0x420);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_48,lVar2 + 0x418,&local_44,&local_40);
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x40c));
  local_34 = this + 0x404;
  local_38 = *(undefined4 *)(this + 0x408);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_3c,lVar2 + 0x400,&local_38,&local_34);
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
  local_28[0] = this + 0x128;
  local_2c = *(undefined4 *)(this + 300);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_30,lVar2 + 0x124,&local_2c,local_28);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x118));
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


