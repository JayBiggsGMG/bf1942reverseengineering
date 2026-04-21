// Original: getResourceInfo
// Cleaned: getResourceInfo
// Address: 0x08444BC0


/* dice::ref2::io::ResourceManager::getResourceInfo(dice::ref2::io::IResource*) */

undefined4 dice::ref2::io::ResourceManager::getResourceInfo(IResource *param_1)

{
  undefined4 uVar1;
  IResource *local_1c [5];
  
  std::
  _Rb_tree<dice::ref2::io::IResource*,std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>,std::_Select1st<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>,std::less<dice::ref2::io::IResource*>,std::allocator<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>>
  ::find(local_1c);
  uVar1 = 0;
  if (local_1c[0] != *(IResource **)(param_1 + 0x10)) {
    uVar1 = *(undefined4 *)(local_1c[0] + 0x14);
  }
  return uVar1;
}

