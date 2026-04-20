/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::release
 * Entry: 00821644
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::release() */

undefined8 __thiscall
dice::ref2::world::PlayerControlObjectTemplate::release(PlayerControlObjectTemplate *this)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = AutoInit<int,1>::operator--((AutoInit<int,1> *)(this + 0x194));
  iVar2 = AutoInit::operator_cast_to_int((AutoInit *)(this + 0x194));
  if ((iVar2 == 0) && (this != (PlayerControlObjectTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return uVar1;
}


