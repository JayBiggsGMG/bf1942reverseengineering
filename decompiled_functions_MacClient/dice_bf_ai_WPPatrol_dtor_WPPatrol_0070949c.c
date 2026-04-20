/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPPatrol::~WPPatrol
 * Entry: 0070949c
 * Naming: semantic
 */


/* dice::bf::ai::WPPatrol::~WPPatrol() */

void __thiscall dice::bf::ai::WPPatrol::~WPPatrol(WPPatrol *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  WPPatrol *local_18 [6];
  
  local_18[0] = this + 0x14;
  *(undefined ***)this = &PTR__WPPatrol_009453f8;
  local_1c = *(undefined4 *)(this + 0x18);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_20,(longlong)(int)this + 0x10,&local_1c,local_18);
  *(undefined ***)this = &PTR__WaypointList_009738b0;
  operator_delete(this);
  return;
}


