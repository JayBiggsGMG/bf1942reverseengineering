// Original: addRef
// Cleaned: addRef
// Address: 0x082207C0


/* dice::ref2::world::LodSelectorTemplateManager::addRef() */

void __thiscall
dice::ref2::world::LodSelectorTemplateManager::addRef(LodSelectorTemplateManager *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

