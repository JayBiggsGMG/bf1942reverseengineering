// Original: WheelTrackDB
// Cleaned: WheelTrackDB
// Address: 0x08215450


/* dice::ref2::world::WheelTrackDB::WheelTrackDB() */

void __thiscall dice::ref2::world::WheelTrackDB::WheelTrackDB(WheelTrackDB *this)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(this + 4) = 0;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::WheelTrack*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  iVar2 = 0x1f;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 8) + 4) = *(int *)(this + 8);
  this[0xc] = (WheelTrackDB)0x0;
  this[0xd] = (WheelTrackDB)0x1;
  do {
    iVar2 = iVar2 + -1;
    *(undefined4 *)(this + 0x10) = 0x3f400000;
    *(undefined4 *)(this + 0x14) = 0x3e800000;
    *(undefined4 *)(this + 0x18) = 0x3f400000;
    *(undefined4 *)(this + 0x1c) = 0x3f000000;
    this = this + 0x10;
  } while (iVar2 != -1);
  return;
}

