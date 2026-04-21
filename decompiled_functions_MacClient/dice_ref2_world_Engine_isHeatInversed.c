/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Engine::isHeatInversed
 * Entry: 00041dd4
 * Naming: semantic
 */


/* dice::ref2::world::Engine::isHeatInversed() const */

undefined1 __thiscall dice::ref2::world::Engine::isHeatInversed(Engine *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(this + 0x4c) + 8))(*(int **)(this + 0x4c),0x8c230);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x1f0;
  }
  return *(undefined1 *)(iVar1 + 0x574);
}


