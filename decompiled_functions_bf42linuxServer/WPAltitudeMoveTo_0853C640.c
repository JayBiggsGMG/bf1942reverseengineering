// Original: ~WPAltitudeMoveTo
// Cleaned: WPAltitudeMoveTo
// Address: 0x0853C640


/* dice::bf::ai::WPAltitudeMoveTo::~WPAltitudeMoveTo() */

void __thiscall dice::bf::ai::WPAltitudeMoveTo::~WPAltitudeMoveTo(WPAltitudeMoveTo *this)

{
  *(undefined ***)this = &PTR__WPAltitudeMoveTo_0870b188;
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
            ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x1c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x1c),0x14);
  *(undefined ***)this = &PTR__WaypointList_0870b148;
  operator_delete(this);
  return;
}

