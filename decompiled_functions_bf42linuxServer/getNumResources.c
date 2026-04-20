// Original: getNumResources
// Cleaned: getNumResources
// Address: 0x08444B60


/* dice::ref2::io::ResourceManager::getNumResources() */

undefined8 __thiscall dice::ref2::io::ResourceManager::getNumResources(ResourceManager *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(this + 0xc); puVar1 != *(undefined4 **)(this + 0xc);
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return CONCAT44(puVar1,iVar2);
}

