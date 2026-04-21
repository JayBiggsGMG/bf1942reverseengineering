/*
 * Program: Battlefield 1942
 * Function: dice::ref2::animationTools::AnimModule::addRef
 * Entry: 00884300
 * Naming: semantic
 */


/* dice::ref2::animationTools::AnimModule::addRef() */

longlong __thiscall dice::ref2::animationTools::AnimModule::addRef(AnimModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


