// Original: getCollisionWithWater
// Cleaned: getCollisionWithWater
// Address: 0x08179F40


/* dice::ref2::world::Armor::getCollisionWithWater() */

Armor __thiscall dice::ref2::world::Armor::getCollisionWithWater(Armor *this)

{
  float fVar1;
  Armor AVar2;
  undefined4 *puVar3;
  longdouble lVar4;
  
  if (this[0x10] == (Armor)0x0) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(this + 0x34) + 0x38))(*(int **)(this + 0x34));
    fVar1 = (float)puVar3[1];
    lVar4 = (longdouble)
            (**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,*puVar3,puVar3[2]);
    if ((longdouble)fVar1 < lVar4) {
      this[0x10] = (Armor)0x1;
    }
    AVar2 = this[0x10];
  }
  else {
    AVar2 = (Armor)0x1;
  }
  return AVar2;
}

