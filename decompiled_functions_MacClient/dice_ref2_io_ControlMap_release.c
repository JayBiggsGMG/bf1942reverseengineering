/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::release
 * Entry: 00854224
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::release() */

longlong __thiscall dice::ref2::io::ControlMap::release(ControlMap *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ControlMap *)0x0)) {
    (**(code **)(*(int *)this + 0x74))();
  }
  return lVar1;
}


