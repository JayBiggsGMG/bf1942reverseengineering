// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08165FA0


/* dice::ref2::world::ScoreSystemModule::queryInterface(unsigned int) const */

ScoreSystemModule * __thiscall
dice::ref2::world::ScoreSystemModule::queryInterface(ScoreSystemModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (ScoreSystemModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

