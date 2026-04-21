/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::release
 * Entry: 00811eb0
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::release() */

longlong __thiscall dice::ref2::world::SimpleObjectTemplate::release(SimpleObjectTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x54) - 1;
  *(int *)(this + 0x54) = (int)lVar1;
  if ((lVar1 == 0) && (this != (SimpleObjectTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


