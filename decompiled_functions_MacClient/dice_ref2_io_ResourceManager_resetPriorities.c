/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::resetPriorities
 * Entry: 00275dc4
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::resetPriorities() */

void __thiscall dice::ref2::io::ResourceManager::resetPriorities(ResourceManager *this)

{
  ResourceManager *pRVar1;
  
  for (pRVar1 = *(ResourceManager **)(this + 0x14); pRVar1 != this + 0x10;
      pRVar1 = *(ResourceManager **)(pRVar1 + 4)) {
    *(float *)(pRVar1 + 0x18) = 0.0;
  }
  return;
}


