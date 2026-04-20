/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WheelTrackDB::reset
 * Entry: 000c1b3c
 * Naming: semantic
 */


/* dice::ref2::world::WheelTrackDB::reset() */

void __thiscall dice::ref2::world::WheelTrackDB::reset(WheelTrackDB *this)

{
  WheelTrackDB *pWVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  WheelTrackDB *local_18 [6];
  
  for (pWVar1 = *(WheelTrackDB **)(this + 0x10); pWVar1 != this + 0xc;
      pWVar1 = *(WheelTrackDB **)(pWVar1 + 4)) {
    (**(code **)(**(int **)(pWVar1 + 8) + 0x10))();
  }
  local_18[0] = this + 0xc;
  local_1c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this + 8,&local_1c,local_18);
  return;
}


