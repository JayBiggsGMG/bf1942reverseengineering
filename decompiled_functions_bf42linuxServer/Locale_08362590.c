// Original: Locale
// Cleaned: Locale
// Address: 0x08362590


/* dice::ref2::Locale::Locale() */

void __thiscall dice::ref2::Locale::Locale(Locale *this)

{
  undefined4 uVar1;
  
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::tool::ILexicon*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 4) + 4) = *(int *)(this + 4);
  uVar1 = std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 8) + 4) = *(int *)(this + 8);
  *(undefined4 *)this = 9;
  return;
}

