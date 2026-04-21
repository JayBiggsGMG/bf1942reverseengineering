// Original: addWheelTrack
// Cleaned: addWheelTrack
// Address: 0x08215990


/* dice::ref2::world::WheelTrackDB::addWheelTrack(dice::ref2::world::WheelTrack*) */

void __thiscall
dice::ref2::world::WheelTrackDB::addWheelTrack(WheelTrackDB *this,WheelTrack *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(this + 8);
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<dice::ref2::world::WheelTrack*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if (piVar2 != (int *)0xfffffff8) {
    piVar2[2] = (int)param_1;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  removeWheelTrack(this);
  return;
}

