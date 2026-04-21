/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPMoveToBeachLanding::~WPMoveToBeachLanding
 * Entry: 00708e38
 * Naming: semantic
 */


/* dice::bf::ai::WPMoveToBeachLanding::~WPMoveToBeachLanding() */

void __thiscall
dice::bf::ai::WPMoveToBeachLanding::~WPMoveToBeachLanding(WPMoveToBeachLanding *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  WPMoveToBeachLanding *local_18 [6];
  
  local_18[0] = this + 0x24;
  *(undefined ***)this = &PTR__WPMoveToBeachLanding_009453d0;
  local_1c = *(undefined4 *)(this + 0x28);
  std::
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  erase(auStack_20,(longlong)(int)this + 0x20,&local_1c,local_18);
  *(undefined ***)this = &PTR__WaypointList_009738b0;
  operator_delete(this);
  return;
}


