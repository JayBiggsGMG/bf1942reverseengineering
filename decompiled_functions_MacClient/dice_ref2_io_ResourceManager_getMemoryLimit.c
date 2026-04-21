/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::getMemoryLimit
 * Entry: 00275e10
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::getMemoryLimit() */

uint __thiscall dice::ref2::io::ResourceManager::getMemoryLimit(ResourceManager *this)

{
  return *(uint *)(this + 0x3c) >> 10;
}


