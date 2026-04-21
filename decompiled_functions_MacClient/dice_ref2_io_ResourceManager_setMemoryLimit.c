/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::setMemoryLimit
 * Entry: 00275e04
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::setMemoryLimit(unsigned int) */

void __thiscall dice::ref2::io::ResourceManager::setMemoryLimit(ResourceManager *this,uint param_1)

{
  *(uint *)(this + 0x3c) = param_1 << 10;
  return;
}


