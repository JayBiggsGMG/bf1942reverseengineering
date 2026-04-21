/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPAltitudePatrol::~WPAltitudePatrol
 * Entry: 00707c98
 * Naming: semantic
 */


/* dice::bf::ai::WPAltitudePatrol::~WPAltitudePatrol() */

void __thiscall dice::bf::ai::WPAltitudePatrol::~WPAltitudePatrol(WPAltitudePatrol *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  WPAltitudePatrol *local_18 [6];
  
  local_18[0] = this + 0x1c;
  *(undefined ***)this = &PTR__WPAltitudePatrol_00945330;
  local_1c = *(undefined4 *)(this + 0x20);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_20,(longlong)(int)this + 0x18,&local_1c,local_18);
  *(undefined ***)this = &PTR__WaypointList_009738b0;
  operator_delete(this);
  return;
}


