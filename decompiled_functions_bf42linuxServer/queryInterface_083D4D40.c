// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083D4D40


/* dice::ref2::geom::PatchTerrainModule::queryInterface(unsigned int) const */

PatchTerrainModule * __thiscall
dice::ref2::geom::PatchTerrainModule::queryInterface(PatchTerrainModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (PatchTerrainModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

