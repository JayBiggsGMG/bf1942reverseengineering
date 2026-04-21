/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplSoundModuleBF::release
 * Entry: 00807980
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplSoundModuleBF::release() */

longlong __thiscall dice::ref2::world::ObjTemplSoundModuleBF::release(ObjTemplSoundModuleBF *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


