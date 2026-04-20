// Original: _List_base
// Cleaned: base
// Address: 0x08553EF0


/* std::_List_base<dice::bf::ai::BAPStatement*, std::allocator<dice::bf::ai::BAPStatement*>
   >::_List_base(std::allocator<dice::bf::ai::BAPStatement*> const&) */

void std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::
     _List_base(allocator *param_1)

{
  undefined4 uVar1;
  
  uVar1 = __default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)param_1 = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)param_1 + 4) = *(int *)param_1;
  return;
}

