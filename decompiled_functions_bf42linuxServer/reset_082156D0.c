// Original: reset
// Cleaned: reset
// Address: 0x082156D0


/* dice::ref2::world::WheelTrackDB::reset() */

void __thiscall dice::ref2::world::WheelTrackDB::reset(WheelTrackDB *this)

{
  int *local_1c;
  
  local_1c = (int *)**(int **)(this + 8);
  if (local_1c != *(int **)(this + 8)) {
    do {
      (**(code **)(*(int *)local_1c[2] + 0x18))((int *)local_1c[2]);
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 8));
  }
  std::_List_base<dice::ref2::world::WheelTrack*,std::allocator<dice::ref2::world::WheelTrack*>>::
  clear((_List_base<dice::ref2::world::WheelTrack*,std::allocator<dice::ref2::world::WheelTrack*>> *
        )(this + 8));
  return;
}

