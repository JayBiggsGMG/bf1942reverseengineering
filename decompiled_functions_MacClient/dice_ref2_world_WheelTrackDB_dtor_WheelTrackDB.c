/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WheelTrackDB::~WheelTrackDB
 * Entry: 000c1a54
 * Naming: semantic
 */


/* dice::ref2::world::WheelTrackDB::~WheelTrackDB() */

void __thiscall dice::ref2::world::WheelTrackDB::~WheelTrackDB(WheelTrackDB *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  WheelTrackDB *local_18 [6];
  
  close(this);
  local_18[0] = this + 0xc;
  local_1c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 8,&local_1c,local_18);
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return;
}


