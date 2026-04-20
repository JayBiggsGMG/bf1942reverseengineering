// Original: release
// Cleaned: release
// Address: 0x08445720


/* dice::ref2::io::ResourceManager::release() */

int __thiscall dice::ref2::io::ResourceManager::release(ResourceManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (ResourceManager *)0x0)) {
    (**(code **)(*(int *)this + 0x38))(this);
  }
  return iVar1;
}

