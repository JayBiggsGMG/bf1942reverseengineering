/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::getEngineHeat
 * Entry: 0065b3b0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::getEngineHeat() const */

undefined8 __thiscall dice::bf::ai::AIObjectMobile::getEngineHeat(AIObjectMobile *this)

{
  undefined8 uVar1;
  
  if (*(Engine **)(this + 0x30) == (Engine *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = ref2::world::Engine::getHeat(*(Engine **)(this + 0x30));
  }
  return uVar1;
}


