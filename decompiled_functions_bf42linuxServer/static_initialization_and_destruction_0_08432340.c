// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08432340


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      dice::ref2::io::NetMessageMaker::mRegistry = (_Rb_tree_node *)0x0;
      dice::ref2::io::NetMessageMaker::mRegistry =
           (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x18);
      DAT_08755304 = 0;
      *(undefined4 *)dice::ref2::io::NetMessageMaker::mRegistry = 0;
      *(undefined4 *)(dice::ref2::io::NetMessageMaker::mRegistry + 4) = 0;
      *(_Rb_tree_node **)(dice::ref2::io::NetMessageMaker::mRegistry + 8) =
           dice::ref2::io::NetMessageMaker::mRegistry;
      *(_Rb_tree_node **)(dice::ref2::io::NetMessageMaker::mRegistry + 0xc) =
           dice::ref2::io::NetMessageMaker::mRegistry;
    }
    if (param_1 == 0) {
      if (DAT_08755304 != 0) {
        std::
        _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>,std::_Select1st<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>>
        ::_M_erase(*(_Rb_tree_node **)(dice::ref2::io::NetMessageMaker::mRegistry + 4));
        *(_Rb_tree_node **)(dice::ref2::io::NetMessageMaker::mRegistry + 8) =
             dice::ref2::io::NetMessageMaker::mRegistry;
        *(undefined4 *)(dice::ref2::io::NetMessageMaker::mRegistry + 4) = 0;
        *(_Rb_tree_node **)(dice::ref2::io::NetMessageMaker::mRegistry + 0xc) =
             dice::ref2::io::NetMessageMaker::mRegistry;
        DAT_08755304 = 0;
      }
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>,std::__default_alloc_template<true,0>>
      ::deallocate(dice::ref2::io::NetMessageMaker::mRegistry,1);
    }
  }
  return;
}

