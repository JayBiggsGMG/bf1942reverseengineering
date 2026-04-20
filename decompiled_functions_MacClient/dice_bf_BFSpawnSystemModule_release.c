/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnSystemModule::release
 * Entry: 0088751c
 * Naming: semantic
 */


/* dice::bf::BFSpawnSystemModule::release() */

longlong __thiscall dice::bf::BFSpawnSystemModule::release(BFSpawnSystemModule *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


