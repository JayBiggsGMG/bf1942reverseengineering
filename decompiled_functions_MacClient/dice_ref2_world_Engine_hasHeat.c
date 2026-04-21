/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Engine::hasHeat
 * Entry: 00041d4c
 * Naming: semantic
 */


/* dice::ref2::world::Engine::hasHeat() const */

uint __thiscall dice::ref2::world::Engine::hasHeat(Engine *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(this + 0x4c) + 8))(*(int **)(this + 0x4c),0x8c230);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x1f0;
  }
  return ((uint)(byte)((0.0 < *(float *)(iVar1 + 0x568)) << 2) << 0x1c) >> 0x1e;
}


