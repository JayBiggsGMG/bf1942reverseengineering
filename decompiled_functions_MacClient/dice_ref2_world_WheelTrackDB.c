/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WheelTrackDB::WheelTrackDB
 * Entry: 000c19c0
 * Naming: semantic
 */


/* dice::ref2::world::WheelTrackDB::WheelTrackDB() */

void __thiscall dice::ref2::world::WheelTrackDB::WheelTrackDB(WheelTrackDB *this)

{
  WheelTrackDB *pWVar1;
  
  *(undefined4 *)(this + 4) = 0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 8));
  this[0x14] = (WheelTrackDB)0x0;
  this[0x15] = (WheelTrackDB)0x1;
  pWVar1 = this + 0x18;
  do {
    *(float *)pWVar1 = 0.75;
    *(float *)(pWVar1 + 4) = 0.25;
    *(float *)(pWVar1 + 8) = 0.75;
    *(float *)(pWVar1 + 0xc) = 0.5;
    pWVar1 = pWVar1 + 0x10;
  } while (pWVar1 != this + 0x218);
  return;
}


