// Original: getMemoryLimit
// Cleaned: getMemoryLimit
// Address: 0x08444EC0


/* dice::ref2::io::ResourceManager::getMemoryLimit() */

uint __thiscall dice::ref2::io::ResourceManager::getMemoryLimit(ResourceManager *this)

{
  return *(uint *)(this + 0x34) >> 10;
}

