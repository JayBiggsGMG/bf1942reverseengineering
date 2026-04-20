// Original: ~BBPFireInfantery
// Cleaned: BBPFireInfantery
// Address: 0x085A93E0


/* dice::bf::ai::BBPFireInfantery::~BBPFireInfantery() */

void __thiscall dice::bf::ai::BBPFireInfantery::~BBPFireInfantery(BBPFireInfantery *this)

{
  int iVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_createPlan_0870df88;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
  }
  iVar1 = *(int *)(this + 0x20);
  if (iVar1 != 0) {
    iVar2 = iVar1 + *(int *)(iVar1 + -4) * 0x4c;
    while (iVar1 != iVar2) {
      std::
      _List_base<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
      ::clear((_List_base<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
               *)(iVar2 + -0x44));
      std::
      __simple_alloc<std::_List_node<dice::bf::ai::BBPFireInfantery::Data::FireDecision>,std::__default_alloc_template<true,0>>
      ::deallocate(*(_List_node **)(iVar2 + -0x44),1);
      iVar2 = iVar2 + -0x4c;
      iVar1 = *(int *)(this + 0x20);
    }
    operator_delete__((void *)(iVar1 + -4));
  }
  BBPFire::~BBPFire((BBPFire *)this);
  operator_delete(this);
  return;
}

