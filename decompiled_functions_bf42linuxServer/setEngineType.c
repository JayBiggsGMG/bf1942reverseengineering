// Original: setEngineType
// Cleaned: setEngineType
// Address: 0x08246D50


/* dice::ref2::world::EngineTemplate::setEngineType(int) */

void __thiscall dice::ref2::world::EngineTemplate::setEngineType(EngineTemplate *this,int param_1)

{
  if ((uint)param_1 < 0x1b) {
    *(int *)(this + 0x524) = param_1;
  }
  return;
}

