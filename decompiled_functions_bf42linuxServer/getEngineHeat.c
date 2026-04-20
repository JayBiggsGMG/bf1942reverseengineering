// Original: getEngineHeat
// Cleaned: getEngineHeat
// Address: 0x085DCA70


/* dice::bf::ai::AIObjectMobile::getEngineHeat() const */

longdouble __thiscall dice::bf::ai::AIObjectMobile::getEngineHeat(AIObjectMobile *this)

{
  longdouble lVar1;
  
  if (*(Engine **)(this + 0x30) == (Engine *)0x0) {
    return (longdouble)0;
  }
  lVar1 = (longdouble)ref2::world::Engine::getHeat(*(Engine **)(this + 0x30));
  return lVar1;
}

