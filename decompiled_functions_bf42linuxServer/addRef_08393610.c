// Original: addRef
// Cleaned: addRef
// Address: 0x08393610


/* dice::ref2::geom::GeometryTemplateManager::addRef() */

void __thiscall dice::ref2::geom::GeometryTemplateManager::addRef(GeometryTemplateManager *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

