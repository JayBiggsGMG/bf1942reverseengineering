// Original: ~SimpleObjectTemplate
// Cleaned: SimpleObjectTemplate
// Address: 0x081E5330


/* dice::ref2::world::SimpleObjectTemplate::~SimpleObjectTemplate() */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::~SimpleObjectTemplate(SimpleObjectTemplate *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int iVar4;
  string *this_00;
  
  *(undefined ***)this = &PTR_addRef_086d2c48;
  *(undefined ***)(this + 4) = &PTR_addRef_086d2ccc;
  if (*(int *)(this + 300) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::DamageEffects*>,std::_Select1st<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::DamageEffects*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x128) + 4));
    *(int *)(*(int *)(this + 0x128) + 8) = *(int *)(this + 0x128);
    *(undefined4 *)(*(int *)(this + 0x128) + 4) = 0;
    *(int *)(*(int *)(this + 0x128) + 0xc) = *(int *)(this + 0x128);
    *(undefined4 *)(this + 300) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x128),1);
  iVar2 = *(int *)(this + 0xf4);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0xb0),*(int *)(this + 0xb8) - (int)*(int **)(this + 0xb0) >> 2);
  for (iVar4 = *(int *)(this + 0xa4); iVar4 != *(int *)(this + 0xa8); iVar4 = iVar4 + 0xc) {
  }
  std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
            (*(Vec3 **)(this + 0xa4),
             (*(int *)(this + 0xac) - (int)*(Vec3 **)(this + 0xa4) >> 2) * -0x55555555);
  psVar3 = *(string **)(this + 0x9c);
  for (this_00 = *(string **)(this + 0x98); this_00 != psVar3; this_00 = this_00 + 4) {
    std::string::~string(this_00);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x98),*(int *)(this + 0xa0) - (int)*(string **)(this + 0x98) >> 2);
  iVar2 = *(int *)(this + 0x40);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x3c);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x38);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  SimpleSoundTemplate::~SimpleSoundTemplate((SimpleSoundTemplate *)(this + 0x28));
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

