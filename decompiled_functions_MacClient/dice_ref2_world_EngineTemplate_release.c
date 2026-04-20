/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::release
 * Entry: 00801084
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::release() */

longlong __thiscall dice::ref2::world::EngineTemplate::release(EngineTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 500) - 1;
  *(int *)(this + 500) = (int)lVar1;
  if ((lVar1 == 0) && (this != (EngineTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


