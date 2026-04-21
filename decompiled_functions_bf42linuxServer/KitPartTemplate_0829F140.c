// Original: ~KitPartTemplate
// Cleaned: KitPartTemplate
// Address: 0x0829F140


/* dice::ref2::world::KitPartTemplate::~KitPartTemplate() */

void __thiscall dice::ref2::world::KitPartTemplate::~KitPartTemplate(KitPartTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086dfac8;
  *(undefined ***)(this + 4) = &PTR_addRef_086dfb80;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086dfb98;
  if (*(int *)(this + 0x158) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x154) + 4));
    *(int *)(*(int *)(this + 0x154) + 8) = *(int *)(this + 0x154);
    *(undefined4 *)(*(int *)(this + 0x154) + 4) = 0;
    *(int *)(*(int *)(this + 0x154) + 0xc) = *(int *)(this + 0x154);
    *(undefined4 *)(this + 0x158) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x154),1);
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

