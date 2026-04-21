// Original: ~WPAltitudePatrol
// Cleaned: WPAltitudePatrol
// Address: 0x0853D090


/* dice::bf::ai::WPAltitudePatrol::~WPAltitudePatrol() */

void __thiscall dice::bf::ai::WPAltitudePatrol::~WPAltitudePatrol(WPAltitudePatrol *this)

{
  *(undefined ***)this = &PTR__WPAltitudePatrol_0870b1c8;
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
            ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x18));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x18),0x14);
  *(undefined ***)this = &PTR__WaypointList_0870b148;
  operator_delete(this);
  return;
}

