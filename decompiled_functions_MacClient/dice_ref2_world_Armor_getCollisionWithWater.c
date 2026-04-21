/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::getCollisionWithWater
 * Entry: 005346d0
 * Naming: semantic
 */


/* dice::ref2::world::Armor::getCollisionWithWater() */

Armor __thiscall dice::ref2::world::Armor::getCollisionWithWater(Armor *this)

{
  float fVar1;
  float *pfVar2;
  Armor AVar3;
  double dVar4;
  
  if (this[0x10] == (Armor)0x0) {
    pfVar2 = (float *)(**(code **)(**(int **)(this + 0x34) + 0x30))();
    fVar1 = pfVar2[1];
    dVar4 = (double)(**(code **)(*geom::terrainBase + 0x5c))((double)*pfVar2,(double)pfVar2[2]);
    if ((double)fVar1 < dVar4) {
      this[0x10] = (Armor)0x1;
    }
    AVar3 = this[0x10];
  }
  else {
    AVar3 = (Armor)0x1;
  }
  return AVar3;
}


