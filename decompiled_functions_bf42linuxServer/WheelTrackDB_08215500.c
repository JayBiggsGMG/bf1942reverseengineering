// Original: ~WheelTrackDB
// Cleaned: WheelTrackDB
// Address: 0x08215500


/* dice::ref2::world::WheelTrackDB::~WheelTrackDB() */

void __thiscall dice::ref2::world::WheelTrackDB::~WheelTrackDB(WheelTrackDB *this)

{
  int *piVar1;
  int in_stack_ffffffe8;
  
  close(this,in_stack_ffffffe8);
  std::_List_base<dice::ref2::world::WheelTrack*,std::allocator<dice::ref2::world::WheelTrack*>>::
  clear((_List_base<dice::ref2::world::WheelTrack*,std::allocator<dice::ref2::world::WheelTrack*>> *
        )(this + 8));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 8),0xc);
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}

