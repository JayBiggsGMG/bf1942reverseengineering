/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::getTime
 * Entry: 0015b8d8
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::getTime() */

double __thiscall dice::ref2::world::Projectile::getTime(Projectile *this)

{
  float fVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  iVar2 = *(int *)(this + 0x4c);
  dVar4 = WorldPref::mWorldTime;
  if (*(char *)(iVar2 + 0x1d8) == '\0') {
    dVar3 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(iVar2 + 0x1d0),
                               (double)*(float *)(iVar2 + 0x1d4),&Rand,
                               *(undefined4 *)(iVar2 + 0x1cc));
  }
  else {
    dVar3 = (double)Random::getUniform((Random *)&Rand);
    if (dVar3 <= 0.5) {
      fVar1 = -1.0;
    }
    else {
      fVar1 = 1.0;
    }
    dVar5 = (double)fVar1;
    dVar3 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(iVar2 + 0x1d0),
                               (double)*(float *)(iVar2 + 0x1d4),&Rand,
                               *(undefined4 *)(iVar2 + 0x1cc));
    dVar3 = (double)(float)(dVar3 * dVar5);
  }
  return (double)(float)(dVar3 - (dVar4 - (double)*(float *)(this + 300)));
}


