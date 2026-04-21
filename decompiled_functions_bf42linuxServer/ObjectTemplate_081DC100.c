// Original: ~ObjectTemplate
// Cleaned: ObjectTemplate
// Address: 0x081DC100


/* dice::ref2::world::ObjectTemplate::~ObjectTemplate() */

void __thiscall dice::ref2::world::ObjectTemplate::~ObjectTemplate(ObjectTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR___cxa_pure_virtual_086d27a8;
  *(undefined ***)(this + 4) = &PTR___cxa_pure_virtual_086d2808;
  if (*(int *)(this + 0x1c) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x18) + 4));
    *(int *)(*(int *)(this + 0x18) + 8) = *(int *)(this + 0x18);
    *(undefined4 *)(*(int *)(this + 0x18) + 4) = 0;
    *(int *)(*(int *)(this + 0x18) + 0xc) = *(int *)(this + 0x18);
    *(undefined4 *)(this + 0x1c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x18),1);
  iVar3 = *(int *)(this + 0xc);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 8);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  operator_delete(this);
  return;
}

