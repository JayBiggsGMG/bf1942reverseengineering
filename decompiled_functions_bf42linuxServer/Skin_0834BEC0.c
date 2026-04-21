// Original: ~Skin
// Cleaned: Skin
// Address: 0x0834BEC0


/* dice::anim::Skin::~Skin() */

void __thiscall dice::anim::Skin::~Skin(Skin *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  allocator local_3c [16];
  int local_2c [7];
  
  iVar2 = *(int *)(this + 0x10);
  iVar8 = *(int *)(*(int *)this + -8);
  iVar3 = *(int *)(this + 8);
  iVar4 = *(int *)(this + 0x1c);
  iVar5 = *(int *)(this + 0x14);
  iVar6 = *(int *)(this + 0x28);
  iVar7 = *(int *)(this + 0x20);
  std::string::string((string *)local_2c,"",local_3c);
  ref2::MemoryInfoCenter::unregisterMemory
            ("BoneAnimation","Skin",(string *)local_2c,
             (iVar2 - iVar3 & 0xfffffffeU) + iVar8 + (iVar4 - iVar5 & 0xfffffffeU) +
             (iVar6 - iVar7 >> 3) * 0x20 + 0x30);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  iVar2 = *(int *)(this + 0x24);
  for (iVar8 = *(int *)(this + 0x20); iVar8 != iVar2; iVar8 = iVar8 + 0x18) {
    std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
    ~vector((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
             *)(iVar8 + 0xc));
  }
  std::__simple_alloc<dice::anim::Skin::VerBlend,std::__default_alloc_template<true,0>>::deallocate
            (*(VerBlend **)(this + 0x20),
             (*(int *)(this + 0x28) - (int)*(VerBlend **)(this + 0x20) >> 3) * -0x55555555);
  std::__simple_alloc<short,std::__default_alloc_template<true,0>>::deallocate
            (*(short **)(this + 0x14),*(int *)(this + 0x1c) - (int)*(short **)(this + 0x14) >> 1);
  std::__simple_alloc<unsigned_short,std::__default_alloc_template<true,0>>::deallocate
            (*(ushort **)(this + 8),*(int *)(this + 0x10) - (int)*(ushort **)(this + 8) >> 1);
  iVar8 = *(int *)this;
  LOCK();
  piVar1 = (int *)(iVar8 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar8 + -0xc));
  }
  return;
}

