// Original: setMemoryLimit
// Cleaned: setMemoryLimit
// Address: 0x08444EA0


/* dice::ref2::io::ResourceManager::setMemoryLimit(unsigned int) */

void __thiscall dice::ref2::io::ResourceManager::setMemoryLimit(ResourceManager *this,uint param_1)

{
  *(uint *)(this + 0x34) = param_1 << 10;
  return;
}

