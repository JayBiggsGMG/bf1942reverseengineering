/*
 * Program: Battlefield 1942
 * Function: dice::ref2::animationTools::AnimModule::release
 * Entry: 00884314
 * Naming: semantic
 */


/* dice::ref2::animationTools::AnimModule::release() */

longlong __thiscall dice::ref2::animationTools::AnimModule::release(AnimModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 - 1);
  if (*(int *)(this + 4) == 0) {
    operator_delete(this);
  }
  return (ulonglong)uVar1 - 1;
}


