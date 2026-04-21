// Original: ~WPPatrol
// Cleaned: WPPatrol
// Address: 0x0853F5F0


/* dice::bf::ai::WPPatrol::~WPPatrol() */

void __thiscall dice::bf::ai::WPPatrol::~WPPatrol(WPPatrol *this)

{
  *(undefined ***)this = &PTR__WPPatrol_0870b348;
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
            ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x10));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x10),0x14);
  *(undefined ***)this = &PTR__WaypointList_0870b148;
  operator_delete(this);
  return;
}

