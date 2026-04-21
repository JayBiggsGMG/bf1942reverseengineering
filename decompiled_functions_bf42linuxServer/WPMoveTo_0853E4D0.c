// Original: ~WPMoveTo
// Cleaned: WPMoveTo
// Address: 0x0853E4D0


/* dice::bf::ai::WPMoveTo::~WPMoveTo() */

void __thiscall dice::bf::ai::WPMoveTo::~WPMoveTo(WPMoveTo *this)

{
  *(undefined ***)this = &PTR__WPMoveTo_0870b2c8;
  std::_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  clear((_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
         *)(this + 0x10));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x10),0x18);
  *(undefined ***)this = &PTR__WaypointList_0870b148;
  operator_delete(this);
  return;
}

