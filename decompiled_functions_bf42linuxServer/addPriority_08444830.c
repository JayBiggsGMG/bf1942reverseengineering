// Original: addPriority
// Cleaned: addPriority
// Address: 0x08444830


/* dice::ref2::io::ResourceManager::addPriority(dice::ref2::io::IResource*, float) */

void __thiscall
dice::ref2::io::ResourceManager::addPriority(ResourceManager *this,IResource *param_1,float param_2)

{
  int iVar1;
  
  iVar1 = getResourceInfo((IResource *)this);
  if (iVar1 != 0) {
    if (*(float *)(iVar1 + 8) < param_2) {
      *(float *)(iVar1 + 8) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(this + 0x1c);
  }
  return;
}

