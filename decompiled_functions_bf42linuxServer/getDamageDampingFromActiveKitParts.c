// Original: getDamageDampingFromActiveKitParts
// Cleaned: getDamageDampingFromActiveKitParts
// Address: 0x08285C70


/* dice::ref2::world::BFSoldier::getDamageDampingFromActiveKitParts() const */

undefined4 * __thiscall
dice::ref2::world::BFSoldier::getDamageDampingFromActiveKitParts(BFSoldier *this)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 *puVar4;
  
  bVar3 = false;
  fVar2 = 1.0;
  for (puVar4 = (undefined4 *)**(undefined4 **)(this + 0x11c);
      puVar4 != *(undefined4 **)(this + 0x11c); puVar4 = (undefined4 *)*puVar4) {
    fVar1 = *(float *)(*(int *)(puVar4[2] + 0x4c) + 0x1a0);
    if ((!bVar3) || (fVar1 < fVar2)) {
      bVar3 = true;
      fVar2 = fVar1;
    }
  }
  return puVar4;
}

