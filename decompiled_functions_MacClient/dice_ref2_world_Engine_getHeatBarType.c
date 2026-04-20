/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Engine::getHeatBarType
 * Entry: 00041e1c
 * Naming: semantic
 */


/* dice::ref2::world::Engine::getHeatBarType() const */

undefined4 __thiscall dice::ref2::world::Engine::getHeatBarType(Engine *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(this + 0x4c) + 8))(*(int **)(this + 0x4c),0x8c230);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x1f0;
  }
  return *(undefined4 *)(iVar1 + 0x570);
}


