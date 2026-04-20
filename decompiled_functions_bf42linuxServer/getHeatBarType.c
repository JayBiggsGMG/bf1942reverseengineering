// Original: getHeatBarType
// Cleaned: getHeatBarType
// Address: 0x08245D40


/* dice::ref2::world::Engine::getHeatBarType() const */

undefined4 __thiscall dice::ref2::world::Engine::getHeatBarType(Engine *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(this + 0x4c) + 8))(*(int **)(this + 0x4c),0x8c230);
  return *(undefined4 *)((iVar1 - 0x1b0U & (iVar1 == 0) - 1) + 0x530);
}

