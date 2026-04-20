/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPointTemplate::release
 * Entry: 0082ae48
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPointTemplate::release() */

longlong __thiscall dice::ref2::world::SpawnPointTemplate::release(SpawnPointTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x178) - 1;
  *(int *)(this + 0x178) = (int)lVar1;
  if ((lVar1 == 0) && (this != (SpawnPointTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


