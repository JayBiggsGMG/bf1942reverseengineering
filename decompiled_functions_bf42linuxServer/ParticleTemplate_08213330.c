// Original: ~ParticleTemplate
// Cleaned: ParticleTemplate
// Address: 0x08213330


/* dice::ref2::world::ParticleTemplate::~ParticleTemplate() */

void __thiscall dice::ref2::world::ParticleTemplate::~ParticleTemplate(ParticleTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x2c);
  *(undefined ***)this = &PTR_addRef_086d6948;
  *(undefined ***)(this + 4) = &PTR_addRef_086d69a8;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_086d27a8;
  *(undefined ***)(this + 4) = &PTR___cxa_pure_virtual_086d2808;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
  ::clear((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
           *)(this + 0x18));
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x18),1);
  std::string::~string((string *)(this + 0xc));
  std::string::~string((string *)(this + 8));
  operator_delete(this);
  return;
}

