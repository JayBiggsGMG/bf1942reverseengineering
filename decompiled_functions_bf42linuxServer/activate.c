// Original: activate
// Cleaned: activate
// Address: 0x08325190


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Projectile::activate() */

void __thiscall dice::ref2::world::Projectile::activate(Projectile *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 extraout_var;
  int *piVar4;
  undefined2 extraout_var_00;
  undefined2 uVar5;
  ushort uVar6;
  longdouble extraout_ST0;
  longdouble lVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  if (this[0x10c] != (Projectile)0x0) {
    return;
  }
  this[0x10c] = (Projectile)0x1;
  uVar2 = io::System::getExactTime();
  iVar1 = *(int *)(this + 0x4c);
  *(float *)(this + 0x120) = (float)extraout_ST0;
  fVar10 = (float)_mWorldTime;
  this[0x10d] = (Projectile)0x0;
  this[0x10e] = (Projectile)0x0;
  *(float *)(this + 0x124) = fVar10;
  *(undefined4 *)(this + 0x108) = 0xffffffff;
  *(undefined4 *)(this + 0x114) = 0xffffffff;
  this[0x10f] = (Projectile)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x130] = (Projectile)0x0;
  if (*(char *)(iVar1 + 0x1aa) == '\0') {
    iVar3 = *(int *)this;
    uVar12 = 0;
    uVar9 = 0x800;
  }
  else {
    iVar3 = *(int *)this;
    uVar12 = 0x802;
    uVar9 = 0;
  }
  (**(code **)(iVar3 + 0x2c))(this,uVar9,uVar12,uVar2);
  bVar11 = true;
  fVar10 = 0.0;
  (**(code **)(*(int *)this + 0x2c))(this,0);
  bf::resetPhysics((bf *)this,(IPlayerObject *)0x0,bVar11);
  piVar4 = *(int **)(this + 0xf8);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x14))(piVar4);
  }
  startStartEffect(this);
  if (*(char *)(iVar1 + 0x188) == '\0') {
    lVar7 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(iVar1 + 0x17c),*(undefined4 *)(iVar1 + 0x180)
                       ,*(undefined4 *)(iVar1 + 0x184));
    goto LAB_083252e6;
  }
  fVar8 = *(float *)(iVar1 + 0x184);
  iVar3 = *(int *)(iVar1 + 0x17c);
  fVar10 = *(float *)(iVar1 + 0x180);
  if (iVar3 == 1) {
    iVar3 = Random::getRaw((Random *)&Rand);
    lVar7 = (longdouble)(int)((iVar3 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10 *
            ((longdouble)fVar8 - (longdouble)fVar10) + (longdouble)fVar10;
  }
  else if (iVar3 < 2) {
    lVar7 = (longdouble)fVar10;
    if (iVar3 != 0) {
LAB_0832529d:
      lVar7 = (longdouble)0;
    }
  }
  else if (iVar3 == 2) {
    iVar3 = Random::getRaw((Random *)&Rand);
    fVar8 = logf((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10);
    lVar7 = (longdouble)-fVar10 * (longdouble)fVar8;
  }
  else {
    if (iVar3 != 3) goto LAB_0832529d;
    lVar7 = (longdouble)Random::getNormal((Random *)&Rand);
    lVar7 = lVar7 * (longdouble)fVar8 + (longdouble)fVar10;
  }
  iVar3 = Random::getRaw((Random *)&Rand);
  lVar7 = (longdouble)(float)lVar7;
  if ((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
    lVar7 = -lVar7;
  }
LAB_083252e6:
  (**(code **)(*objectManager + 200))(objectManager,this,0x16,(float)lVar7);
  uVar5 = extraout_var;
  if ((0.0 < *(float *)(iVar1 + 0x1c4)) && (piVar4 = *(int **)(this + 0x5c), piVar4 != (int *)0x0))
  {
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,geom::IID_IScaleable,fVar10,fVar10);
    uVar2 = 0;
    if (piVar4 != (int *)0x0) {
      local_3c = 0x3f800000;
      local_38 = 0x3f800000;
      local_34 = 0x3f800000;
      uVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,&local_3c,0x3f800000,0x3f800000);
    }
    (**(code **)(*(int *)this + 0x2c))(this,0x1000,0,uVar2);
    uVar5 = extraout_var_00;
  }
  fVar10 = *(float *)(iVar1 + 0x168);
  uVar6 = (ushort)(fVar10 < 0.0) << 8 | (ushort)NAN(fVar10) << 10 | (ushort)(fVar10 == 0.0) << 0xe;
  if ((char)(uVar6 >> 8) == '\0') {
    (**(code **)(*(int *)this + 0x2c))(this,0x1000,0,CONCAT22(uVar5,uVar6));
  }
  *(int *)(this + 0x148) = *(int *)(this + 0x148) + 1;
  if (*(char *)(iVar1 + 0x1d0) != '\0') {
    (**(code **)(*objectManager + 0x94))(objectManager,this,iVar1,iVar1);
  }
  return;
}

