// Original: getTime
// Cleaned: getTime
// Address: 0x08325500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Projectile::getTime() */

longdouble __thiscall dice::ref2::world::Projectile::getTime(Projectile *this)

{
  float fVar1;
  int iVar2;
  int iVar3;
  longdouble lVar4;
  float fVar5;
  
  iVar3 = *(int *)(this + 0x4c);
  if (*(char *)(iVar3 + 0x188) == '\0') {
    lVar4 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(iVar3 + 0x17c),*(undefined4 *)(iVar3 + 0x180)
                       ,*(undefined4 *)(iVar3 + 0x184));
    goto LAB_08325594;
  }
  fVar1 = *(float *)(iVar3 + 0x180);
  iVar2 = *(int *)(iVar3 + 0x17c);
  fVar5 = *(float *)(iVar3 + 0x184);
  if (iVar2 == 1) {
    iVar3 = Random::getRaw((Random *)&Rand);
    lVar4 = ((longdouble)fVar5 - (longdouble)fVar1) *
            (longdouble)(int)((iVar3 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_083255c7:
    lVar4 = lVar4 + (longdouble)fVar1;
  }
  else if (iVar2 < 2) {
    lVar4 = (longdouble)fVar1;
    if (iVar2 != 0) goto LAB_0832554f;
  }
  else if (iVar2 == 2) {
    iVar3 = Random::getRaw((Random *)&Rand);
    fVar5 = logf((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10);
    lVar4 = (longdouble)-fVar1 * (longdouble)fVar5;
  }
  else {
    if (iVar2 == 3) {
      lVar4 = (longdouble)Random::getNormal((Random *)&Rand);
      lVar4 = lVar4 * (longdouble)fVar5;
      goto LAB_083255c7;
    }
LAB_0832554f:
    lVar4 = (longdouble)0;
  }
  iVar3 = Random::getRaw((Random *)&Rand);
  lVar4 = (longdouble)(float)lVar4;
  if ((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
    lVar4 = -lVar4;
  }
LAB_08325594:
  return (longdouble)
         (float)(lVar4 - ((longdouble)_mWorldTime - (longdouble)*(float *)(this + 0x124)));
}

