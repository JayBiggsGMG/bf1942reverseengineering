// Original: ~WPMoveToBeachLanding
// Cleaned: WPMoveToBeachLanding
// Address: 0x0853EE80


/* dice::bf::ai::WPMoveToBeachLanding::~WPMoveToBeachLanding() */

void __thiscall
dice::bf::ai::WPMoveToBeachLanding::~WPMoveToBeachLanding(WPMoveToBeachLanding *this)

{
  *(undefined ***)this = &PTR__WPMoveToBeachLanding_0870b308;
  std::_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  clear((_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
         *)(this + 0x20));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x20),0x18);
  *(undefined ***)this = &PTR__WaypointList_0870b148;
  operator_delete(this);
  return;
}

