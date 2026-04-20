// Original: __tcf_8
// Cleaned: tcf::8
// Address: 0x08321A70


void __tcf_8(void)

{
  if (DAT_08773fbc != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
    ::_M_erase(*(_Rb_tree_node **)
                (dice::ref2::world::postInitPcoId(dice::ref2::world::IObject*)::pcos + 4));
    *(_Rb_tree_node **)(dice::ref2::world::postInitPcoId(dice::ref2::world::IObject*)::pcos + 8) =
         dice::ref2::world::postInitPcoId(dice::ref2::world::IObject*)::pcos;
    *(undefined4 *)(dice::ref2::world::postInitPcoId(dice::ref2::world::IObject*)::pcos + 4) = 0;
    *(_Rb_tree_node **)(dice::ref2::world::postInitPcoId(dice::ref2::world::IObject*)::pcos + 0xc) =
         dice::ref2::world::postInitPcoId(dice::ref2::world::IObject*)::pcos;
    DAT_08773fbc = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(dice::ref2::world::postInitPcoId(dice::ref2::world::IObject*)::pcos,1);
  return;
}

