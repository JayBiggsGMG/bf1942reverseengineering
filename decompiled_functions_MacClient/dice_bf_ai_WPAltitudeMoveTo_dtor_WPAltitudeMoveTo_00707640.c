/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPAltitudeMoveTo::~WPAltitudeMoveTo
 * Entry: 00707640
 * Naming: semantic
 */


/* dice::bf::ai::WPAltitudeMoveTo::~WPAltitudeMoveTo() */

void __thiscall dice::bf::ai::WPAltitudeMoveTo::~WPAltitudeMoveTo(WPAltitudeMoveTo *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  WPAltitudeMoveTo *local_18 [6];
  
  local_18[0] = this + 0x20;
  *(undefined ***)this = &PTR__WPAltitudeMoveTo_00945308;
  local_1c = *(undefined4 *)(this + 0x24);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_20,(longlong)(int)this + 0x1c,&local_1c,local_18);
  *(undefined ***)this = &PTR__WaypointList_009738b0;
  operator_delete(this);
  return;
}


