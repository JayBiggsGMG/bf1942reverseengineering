// Original: addColObject
// Cleaned: addColObject
// Address: 0x0817A7B0


/* dice::ref2::world::Armor::addColObject(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::Armor::addColObject(Armor *this,IObject *param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  uint uVar4;
  
  fVar3 = 1.0;
  uVar2 = *(uint *)(this + 0xd8);
  uVar1 = *(uint *)(this + 0xd4);
  for (uVar4 = uVar1; uVar4 != uVar2; uVar4 = uVar4 + 1 & 0xf) {
    fVar3 = fVar3 - *(float *)(this + uVar4 * 4 + 0x94);
  }
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  *(IObject **)(this + uVar2 * 4 + 0x54) = param_1;
  uVar4 = uVar2 + 1 & 0xf;
  *(float *)(this + uVar2 * 4 + 0x94) = fVar3;
  *(uint *)(this + 0xd8) = uVar4;
  if (uVar4 == uVar1) {
    *(uint *)(this + 0xd4) = uVar4 + 1 & 0xf;
  }
  return;
}

