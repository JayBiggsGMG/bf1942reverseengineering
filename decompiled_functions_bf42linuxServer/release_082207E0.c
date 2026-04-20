// Original: release
// Cleaned: release
// Address: 0x082207E0


/* dice::ref2::world::LodSelectorTemplateManager::release() */

int __thiscall
dice::ref2::world::LodSelectorTemplateManager::release(LodSelectorTemplateManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (LodSelectorTemplateManager *)0x0)) {
    (**(code **)(*(int *)this + 0x28))(this);
  }
  return iVar1;
}

