// Original: ~ControlPointTemplate
// Cleaned: ControlPointTemplate
// Address: 0x0828C420


/* dice::ref2::world::ControlPointTemplate::~ControlPointTemplate() */

void __thiscall
dice::ref2::world::ControlPointTemplate::~ControlPointTemplate(ControlPointTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_addRef_086dd348;
  *(undefined ***)(this + 4) = &PTR_addRef_086dd3ec;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086dd404;
  if (*(int *)(this + 0x1ec) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x1e8) + 4));
    *(int *)(*(int *)(this + 0x1e8) + 8) = *(int *)(this + 0x1e8);
    *(undefined4 *)(*(int *)(this + 0x1e8) + 4) = 0;
    *(int *)(*(int *)(this + 0x1e8) + 0xc) = *(int *)(this + 0x1e8);
    *(undefined4 *)(this + 0x1ec) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x1e8),1);
  iVar3 = *(int *)(this + 0x1e4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  AnimatedBundleTemplate::~AnimatedBundleTemplate((AnimatedBundleTemplate *)this);
  operator_delete(this);
  return;
}

