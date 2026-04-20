/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObjectTemplate::release
 * Entry: 0082148c
 * Naming: semantic
 */


/* dice::ref2::world::SeatObjectTemplate::release() */

undefined8 __thiscall dice::ref2::world::SeatObjectTemplate::release(SeatObjectTemplate *this)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = AutoInit<int,1>::operator--((AutoInit<int,1> *)(this + 0x194));
  iVar2 = AutoInit::operator_cast_to_int((AutoInit *)(this + 0x194));
  if ((iVar2 == 0) && (this != (SeatObjectTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return uVar1;
}


