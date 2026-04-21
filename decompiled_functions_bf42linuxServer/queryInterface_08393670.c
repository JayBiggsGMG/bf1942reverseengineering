// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08393670


/* dice::ref2::geom::GeometryTemplateManager::queryInterface(unsigned int) const */

GeometryTemplateManager * __thiscall
dice::ref2::geom::GeometryTemplateManager::queryInterface
          (GeometryTemplateManager *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IGeometryTemplateManager)) {
    this = (GeometryTemplateManager *)((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1)
    ;
  }
  return this;
}

