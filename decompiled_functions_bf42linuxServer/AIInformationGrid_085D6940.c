// Original: ~AIInformationGrid
// Cleaned: AIInformationGrid
// Address: 0x085D6940


/* dice::bf::ai::AIInformationGrid::~AIInformationGrid() */

void __thiscall dice::bf::ai::AIInformationGrid::~AIInformationGrid(AIInformationGrid *this)

{
  _List_base<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
  *p_Var1;
  _List_base<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
  *this_00;
  
  p_Var1 = *(_List_base<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
             **)(this + 0x24);
  *(undefined ***)this = &PTR_addInfo_0870e508;
  if (p_Var1 != (_List_base<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
                 *)0x0) {
    this_00 = p_Var1 + *(int *)(p_Var1 + -4) * 4;
    while (p_Var1 != this_00) {
      this_00 = this_00 + -4;
      std::
      _List_base<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
      ::clear(this_00);
      std::
      __simple_alloc<std::_List_node<dice::bf::ai::AIInformationGrid::GridCellElem>,std::__default_alloc_template<true,0>>
      ::deallocate(*(_List_node **)this_00,1);
      p_Var1 = *(_List_base<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
                 **)(this + 0x24);
    }
    operator_delete__(p_Var1 + -4);
  }
  std::
  __simple_alloc<dice::bf::ai::AIInformationGrid::InfoInfo*,std::__default_alloc_template<true,0>>::
  deallocate(*(InfoInfo ***)(this + 0x34),
             *(int *)(this + 0x3c) - (int)*(InfoInfo ***)(this + 0x34) >> 2);
  if (*(int *)(this + 0x2c) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>>
                *)(this + 0x28),*(_Rb_tree_node **)(*(int *)(this + 0x28) + 4));
    *(int *)(*(int *)(this + 0x28) + 8) = *(int *)(this + 0x28);
    *(undefined4 *)(*(int *)(this + 0x28) + 4) = 0;
    *(int *)(*(int *)(this + 0x28) + 0xc) = *(int *)(this + 0x28);
    *(undefined4 *)(this + 0x2c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x28),1);
  operator_delete(this);
  return;
}

