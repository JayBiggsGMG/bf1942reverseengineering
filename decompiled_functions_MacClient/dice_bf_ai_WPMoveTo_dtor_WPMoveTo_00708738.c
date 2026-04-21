/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPMoveTo::~WPMoveTo
 * Entry: 00708738
 * Naming: semantic
 */


/* dice::bf::ai::WPMoveTo::~WPMoveTo() */

void __thiscall dice::bf::ai::WPMoveTo::~WPMoveTo(WPMoveTo *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  WPMoveTo *local_18 [6];
  
  local_18[0] = this + 0x14;
  *(undefined ***)this = &PTR__WPMoveTo_009453a8;
  local_1c = *(undefined4 *)(this + 0x18);
  std::
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  erase(auStack_20,(longlong)(int)this + 0x10,&local_1c,local_18);
  *(undefined ***)this = &PTR__WaypointList_009738b0;
  operator_delete(this);
  return;
}


