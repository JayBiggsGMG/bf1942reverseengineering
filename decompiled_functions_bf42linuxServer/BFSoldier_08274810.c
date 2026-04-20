// Original: ~BFSoldier
// Cleaned: BFSoldier
// Address: 0x08274810


/* dice::ref2::world::BFSoldier::~BFSoldier() */

void __thiscall dice::ref2::world::BFSoldier::~BFSoldier(BFSoldier *this)

{
  Skeleton *pSVar1;
  int *piVar2;
  int iVar3;
  AnimationStateMachineInstance *this_00;
  
  piVar2 = objectManager;
  *(undefined ***)this = &PTR_addRef_086dcb48;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dcd2c;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086dcd44;
  *(undefined ***)(this + 0x108) = &PTR_addRef_086dcd74;
  (**(code **)(*piVar2 + 0x90))(piVar2,this);
  pSVar1 = *(Skeleton **)(this + 0x270);
  if (pSVar1 != (Skeleton *)0x0) {
    anim::Skeleton::~Skeleton(pSVar1);
    (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
              (anim::Skeleton::m_skeletonMemoryPool,pSVar1);
  }
  pSVar1 = *(Skeleton **)(this + 0x274);
  if (pSVar1 != (Skeleton *)0x0) {
    anim::Skeleton::~Skeleton(pSVar1);
    (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
              (anim::Skeleton::m_skeletonMemoryPool,pSVar1);
  }
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0x554));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x554),0xc);
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0x404));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x404),0xc);
  std::
  _List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>::
  clear((_List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
         *)(this + 0x400));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x400),0xc);
  if (*(int *)(this + 0x3f8) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x3f4));
    *(int *)(*(int *)(this + 0x3f4) + 8) = *(int *)(this + 0x3f4);
    *(undefined4 *)(*(int *)(this + 0x3f4) + 4) = 0;
    *(int *)(*(int *)(this + 0x3f4) + 0xc) = *(int *)(this + 0x3f4);
    *(undefined4 *)(this + 0x3f8) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x3f4),1);
  std::
  _List_base<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>::
  clear((_List_base<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
         *)(this + 0x3f0));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x3f0),0xc);
  this_00 = (AnimationStateMachineInstance *)(this + 0x31c);
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x3ac),*(int *)(this + 0x3b4) - (int)*(int **)(this + 0x3ac) >> 2);
  anim::AnimationStateMachineInstance::~AnimationStateMachineInstance
            ((AnimationStateMachineInstance *)(this + 0x360));
  anim::AnimationStateMachineInstance::~AnimationStateMachineInstance(this_00);
  if (this != (BFSoldier *)0xfffffd6c) {
    while ((AnimationStateMachineInstance *)(this + 0x294) != this_00) {
      this_00 = this_00 + -0x44;
      anim::AnimationStateMachineInstance::~AnimationStateMachineInstance(this_00);
    }
  }
  for (iVar3 = *(int *)(this + 0x278); iVar3 != *(int *)(this + 0x27c); iVar3 = iVar3 + 0x10) {
  }
  std::__simple_alloc<dice::ref2::world::ChildToSkeleton,std::__default_alloc_template<true,0>>::
  deallocate(*(ChildToSkeleton **)(this + 0x278),
             *(int *)(this + 0x280) - (int)*(ChildToSkeleton **)(this + 0x278) >> 4);
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x1f8),*(int *)(this + 0x200) - (int)*(int **)(this + 0x1f8) >> 2);
  std::
  _List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>::
  clear((_List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
         *)(this + 0x11c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x11c),0xc);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x110),
             *(int *)(this + 0x118) - (int)*(IObject ***)(this + 0x110) >> 2);
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

