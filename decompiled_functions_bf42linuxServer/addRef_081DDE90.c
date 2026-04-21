// Original: addRef
// Cleaned: addRef
// Address: 0x081DDE90


/* dice::ref2::world::ObjectTemplateManager::addRef() */

void __thiscall dice::ref2::world::ObjectTemplateManager::addRef(ObjectTemplateManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

