// Original: reset
// Cleaned: reset
// Address: 0x0863DA80


/* dice::bf::ai::SAI::reset() */

undefined4 __thiscall dice::bf::ai::SAI::reset(SAI *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(this + 0xf4);
  if (puVar1 != *(undefined4 **)(this + 0xf8)) {
    do {
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1 = puVar1 + 5;
    } while (puVar1 != *(undefined4 **)(this + 0xf8));
  }
  iVar2 = 0;
  do {
    *(undefined4 *)(this + iVar2 * 4 + 0x174) = 0;
    *(undefined4 *)(this + iVar2 * 4 + 0x18c) = 0;
    *(undefined4 *)(this + iVar2 * 4 + 0x1a4) = 0;
    *(undefined4 *)(this + iVar2 * 4 + 0x1bc) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  this[8] = (SAI)0x0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x1d8) = 0xc47a0000;
  this[0x208] = (SAI)0x0;
  this[0x209] = (SAI)0x0;
  *(undefined4 *)(this + 0x1d4) = 0x12;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  this[0x216] = (SAI)0x1;
  if (*(int *)(this + 0x1ec) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                *)(this + 0x1e8),*(_Rb_tree_node **)(*(int *)(this + 0x1e8) + 4));
    *(int *)(*(int *)(this + 0x1e8) + 8) = *(int *)(this + 0x1e8);
    *(undefined4 *)(*(int *)(this + 0x1e8) + 4) = 0;
    *(int *)(*(int *)(this + 0x1e8) + 0xc) = *(int *)(this + 0x1e8);
    *(undefined4 *)(this + 0x1ec) = 0;
  }
  if (*(int *)(this + 0x1f8) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                *)(this + 500),*(_Rb_tree_node **)(*(int *)(this + 500) + 4));
    *(int *)(*(int *)(this + 500) + 8) = *(int *)(this + 500);
    *(undefined4 *)(*(int *)(this + 500) + 4) = 0;
    *(int *)(*(int *)(this + 500) + 0xc) = *(int *)(this + 500);
    *(undefined4 *)(this + 0x1f8) = 0;
  }
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0x200));
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0x204));
  return 1;
}

