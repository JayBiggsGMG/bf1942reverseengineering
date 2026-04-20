/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getDamageDampingFromActiveKitParts
 * Entry: 000e0084
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getDamageDampingFromActiveKitParts() const */

void __thiscall dice::ref2::world::BFSoldier::getDamageDampingFromActiveKitParts(BFSoldier *this)

{
  float fVar1;
  float fVar2;
  BFSoldier *pBVar3;
  bool bVar4;
  
  pBVar3 = *(BFSoldier **)(this + 300);
  fVar1 = 1.0;
  bVar4 = false;
  while( true ) {
    if (pBVar3 == this + 0x128) break;
    fVar2 = *(float *)(*(int *)(*(int *)(pBVar3 + 8) + 0x4c) + 0x1e0);
    if ((!bVar4) || (fVar2 < fVar1)) {
      bVar4 = true;
      fVar1 = fVar2;
    }
    pBVar3 = *(BFSoldier **)(pBVar3 + 4);
  }
  return;
}


