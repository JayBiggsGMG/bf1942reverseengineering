// Original: hasHeat
// Cleaned: hasHeat
// Address: 0x08245CA0


/* dice::ref2::world::Engine::hasHeat() const */

bool __thiscall dice::ref2::world::Engine::hasHeat(Engine *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(this + 0x4c) + 8))(*(int **)(this + 0x4c),0x8c230);
  return 0.0 < *(float *)((iVar1 - 0x1b0U & (iVar1 == 0) - 1) + 0x528);
}

