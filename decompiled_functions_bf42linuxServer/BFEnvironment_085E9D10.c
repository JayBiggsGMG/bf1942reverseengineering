// Original: ~BFEnvironment
// Cleaned: BFEnvironment
// Address: 0x085E9D10


/* dice::bf::ai::BFEnvironment::~BFEnvironment() */

void __thiscall dice::bf::ai::BFEnvironment::~BFEnvironment(BFEnvironment *this)

{
  Aimer *this_00;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *(undefined ***)this = &PTR__BFEnvironment_0870f088;
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  puVar1 = *(undefined4 **)(this + 0x14);
  puVar2 = *(undefined4 **)(this + 0x18);
  if (puVar1 != puVar2) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
        puVar2 = *(undefined4 **)(this + 0x18);
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != puVar2);
  }
  puVar1 = *(undefined4 **)(this + 8);
  puVar2 = *(undefined4 **)(this + 0xc);
  if (puVar1 != puVar2) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
        puVar2 = *(undefined4 **)(this + 0xc);
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != puVar2);
  }
  this_00 = *(Aimer **)(this + 0x34);
  if (this_00 != (Aimer *)0x0) {
    Aimer::~Aimer(this_00);
    operator_delete(this_00);
  }
  std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IAIObject ***)(this + 0x44),
             *(int *)(this + 0x4c) - (int)*(IAIObject ***)(this + 0x44) >> 2);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x38),
             *(int *)(this + 0x40) - (int)*(IObject ***)(this + 0x38) >> 2);
  if (*(int *)(this + 0x24) != 0) {
    std::
    _Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<std::pair<unsigned_int,unsigned_int>const,dice::bf::ai::SenseInformation*>,std::_Select1st<std::pair<std::pair<unsigned_int,unsigned_int>const,dice::bf::ai::SenseInformation*>>,std::less<std::pair<unsigned_int,unsigned_int>>,std::allocator<std::pair<std::pair<unsigned_int,unsigned_int>const,dice::bf::ai::SenseInformation*>>>
    ::_M_erase((_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<std::pair<unsigned_int,unsigned_int>const,dice::bf::ai::SenseInformation*>,std::_Select1st<std::pair<std::pair<unsigned_int,unsigned_int>const,dice::bf::ai::SenseInformation*>>,std::less<std::pair<unsigned_int,unsigned_int>>,std::allocator<std::pair<std::pair<unsigned_int,unsigned_int>const,dice::bf::ai::SenseInformation*>>>
                *)(this + 0x20),*(_Rb_tree_node **)(*(int *)(this + 0x20) + 4));
    *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
    *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
    *(undefined4 *)(this + 0x24) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<unsigned_int,unsigned_int>const,dice::bf::ai::SenseInformation*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x20),1);
  std::__simple_alloc<dice::bf::ai::IAIInformationGrid*,std::__default_alloc_template<true,0>>::
  deallocate(*(IAIInformationGrid ***)(this + 0x14),
             *(int *)(this + 0x1c) - (int)*(IAIInformationGrid ***)(this + 0x14) >> 2);
  std::__simple_alloc<dice::bf::ai::IAIInformationGrid*,std::__default_alloc_template<true,0>>::
  deallocate(*(IAIInformationGrid ***)(this + 8),
             *(int *)(this + 0x10) - (int)*(IAIInformationGrid ***)(this + 8) >> 2);
  IAIEnvironment::~IAIEnvironment((IAIEnvironment *)this);
  operator_delete(this);
  return;
}

