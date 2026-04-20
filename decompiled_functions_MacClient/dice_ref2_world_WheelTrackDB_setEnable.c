/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WheelTrackDB::setEnable
 * Entry: 000c1bc4
 * Naming: semantic
 */


/* dice::ref2::world::WheelTrackDB::setEnable(int) */

void __thiscall dice::ref2::world::WheelTrackDB::setEnable(WheelTrackDB *this,int param_1)

{
  ulonglong uVar1;
  WheelTrackDB WVar2;
  
  uVar1 = -(longlong)param_1 | (longlong)param_1;
  WVar2 = (WheelTrackDB)0x0;
  this[0x15] = (WheelTrackDB)((byte)(uVar1 >> 0x18) >> 7);
  if ((((longlong)(uVar1 << 0x20) < 0) && (*(int *)this != 0)) && (*(int *)(this + 4) != 0)) {
    WVar2 = (WheelTrackDB)0x1;
  }
  this[0x14] = WVar2;
  return;
}


