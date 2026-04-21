/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCameraTemplate::release
 * Entry: 0082ad04
 * Naming: semantic
 */


/* dice::ref2::world::FreeCameraTemplate::release() */

longlong __thiscall dice::ref2::world::FreeCameraTemplate::release(FreeCameraTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 400) - 1;
  *(int *)(this + 400) = (int)lVar1;
  if ((lVar1 == 0) && (this != (FreeCameraTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


