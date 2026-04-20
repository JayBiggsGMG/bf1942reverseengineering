/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::addColObject
 * Entry: 005350bc
 * Naming: semantic
 */


/* dice::ref2::world::Armor::addColObject(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::Armor::addColObject(Armor *this,IObject *param_1)

{
  float fVar1;
  uint uVar2;
  
  fVar1 = 1.0;
  for (uVar2 = *(uint *)(this + 0xd4); uVar2 != *(uint *)(this + 0xd8); uVar2 = uVar2 + 1 & 0xf) {
    fVar1 = fVar1 - *(float *)(this + uVar2 * 4 + 0x94);
  }
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(IObject **)(this + *(uint *)(this + 0xd8) * 4 + 0x54) = param_1;
  *(float *)(this + *(int *)(this + 0xd8) * 4 + 0x94) = fVar1;
  uVar2 = *(int *)(this + 0xd8) + 1U & 0xf;
  *(uint *)(this + 0xd8) = uVar2;
  if (uVar2 == *(uint *)(this + 0xd4)) {
    *(uint *)(this + 0xd4) = *(uint *)(this + 0xd4) + 1 & 0xf;
  }
  return;
}


