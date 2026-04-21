// Original: setEnable
// Cleaned: setEnable
// Address: 0x082159F0


/* dice::ref2::world::WheelTrackDB::setEnable(int) */

void __thiscall dice::ref2::world::WheelTrackDB::setEnable(WheelTrackDB *this,int param_1)

{
  WheelTrackDB WVar1;
  
  this[0xd] = (WheelTrackDB)(param_1 != 0);
  WVar1 = (WheelTrackDB)0x0;
  if (((param_1 != 0) && (*(int *)this != 0)) && (*(int *)(this + 4) != 0)) {
    WVar1 = (WheelTrackDB)0x1;
  }
  this[0xc] = WVar1;
  return;
}

