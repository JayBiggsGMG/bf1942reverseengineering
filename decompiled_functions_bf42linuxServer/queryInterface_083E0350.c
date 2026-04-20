// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083E0350


/* dice::ref2::geom::PatchTerrainTemplate::queryInterface(unsigned int) const */

PatchTerrainTemplate * __thiscall
dice::ref2::geom::PatchTerrainTemplate::queryInterface(PatchTerrainTemplate *this,uint param_1)

{
  if (((param_1 != IID_IBase) && (param_1 != IID_IGeometryTemplate)) &&
     (param_1 != IID_ITerrainTemplate)) {
    this = (PatchTerrainTemplate *)((uint)(this + 8) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

