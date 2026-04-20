/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawnerTemplate::release
 * Entry: 00821800
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawnerTemplate::release() */

undefined8 __thiscall dice::ref2::world::ObjectSpawnerTemplate::release(ObjectSpawnerTemplate *this)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = AutoInit<int,1>::operator--((AutoInit<int,1> *)(this + 0x178));
  iVar2 = AutoInit::operator_cast_to_int((AutoInit *)(this + 0x178));
  if ((iVar2 == 0) && (this != (ObjectSpawnerTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return uVar1;
}


