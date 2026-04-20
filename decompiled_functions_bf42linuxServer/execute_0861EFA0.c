// Original: execute
// Cleaned: execute
// Address: 0x0861EFA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryInfoWrapper::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined1 __thiscall
dice::bf::ai::EntryInfoWrapper::execute
          (EntryInfoWrapper *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  AICollisionHandler *this_00;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  FireObject *pFVar13;
  undefined4 *puVar14;
  float *pfVar15;
  float *pfVar16;
  AIPlayer *pAVar17;
  IPlayer *pIVar18;
  Pos3 *pPVar19;
  IAIObject *pIVar20;
  undefined2 extraout_var;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  ushort uVar25;
  longdouble lVar26;
  longdouble lVar27;
  longdouble lVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  Projectile *pPVar34;
  undefined4 uVar35;
  float fVar36;
  undefined4 uVar37;
  int *local_190;
  float local_17c;
  int *local_170;
  int *local_16c;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  
  iVar7 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
  if (iVar7 != 0) {
    uVar12 = *(undefined4 *)(param_1 + 0x14);
    piVar23 = (int *)BotMain::getPlanInterpreter((BotMain *)param_2);
    uVar4 = (**(code **)(*piVar23 + 8))(piVar23,uVar12,param_2,param_3,param_4);
    return uVar4;
  }
  uVar21 = *(uint *)(param_1 + 0x18) & 0xffff;
  if ((uVar21 == 0) ||
     (iVar7 = *informationManager + uVar21 * 8,
     (uint)*(ushort *)(iVar7 + -2) != *(uint *)(param_1 + 0x18) >> 0x10)) {
    local_16c = (int *)0x0;
  }
  else {
    local_16c = *(int **)(iVar7 + -8);
  }
  if (local_16c == (int *)0x0) {
    *param_3 = false;
    *param_4 = true;
    return 1;
  }
  piVar8 = (int *)(**(code **)(*IBotManager::instance + 0x24))(IBotManager::instance,local_16c[8]);
  piVar23 = informationManager;
  uVar21 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar21 & 0xffff) == 0) ||
     (iVar7 = *piVar23 + (uVar21 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar21 >> 0x10)) {
    local_170 = (int *)0x0;
  }
  else {
    local_170 = *(int **)(iVar7 + -8);
  }
  uVar12 = *(undefined4 *)(param_1 + 0x14);
  piVar9 = (int *)BotMain::getPlanInterpreter((BotMain *)param_2);
  piVar23 = (int *)0x0;
  uVar4 = (**(code **)(*piVar9 + 8))(piVar9,uVar12,param_2,param_3,param_4);
  if (local_170 != (int *)0xffffffdc) {
    piVar23 = (int *)local_170[0xd];
  }
  iVar7 = (**(code **)(*piVar23 + 0x14))(piVar23);
  if (iVar7 == -1) {
    return uVar4;
  }
  piVar23 = (int *)(**(code **)(*piVar23 + 0x1c))(piVar23,iVar7,iVar7,iVar7);
  if (piVar23 == (int *)0x0) {
    return uVar4;
  }
  piVar9 = piVar8;
  if ((piVar8 == (int *)0x0) || ((*(byte *)(local_170 + 1) & 0x10) != 0)) {
LAB_0861f0e9:
    (**(code **)(*piVar23 + 0x78))(piVar23,0,piVar9,piVar9);
    return uVar4;
  }
  iVar10 = (**(code **)(*piVar8 + 0xc))(piVar8);
  piVar9 = (int *)0x0;
  if ((iVar10 == 0) || (piVar9 = (int *)piVar23[3], *(char *)((int)piVar9 + 1) != '\0'))
  goto LAB_0861f0e9;
  (**(code **)(*piVar23 + 0x78))(piVar23,1,piVar9,piVar9);
  iVar10 = *(int *)(param_2 + 4);
  uVar21 = *(uint *)(piVar23[3] + 0x44);
  bVar5 = 0;
  if (uVar21 < 0x37) {
    bVar5 = (byte)uVar21 & 0x1f;
    bVar5 = (byte)(*(uint *)(iVar10 + 0xdc) >> bVar5) |
            (byte)(*(uint *)(iVar10 + 0xe0) << 0x20 - bVar5);
    if ((uVar21 & 0x20) != 0) {
      bVar5 = (byte)(*(uint *)(iVar10 + 0xe0) >> ((byte)uVar21 & 0x1f));
    }
    bVar5 = bVar5 & 1;
  }
  if (bVar5 == 0) {
    fVar36 = 0.0;
  }
  else {
    fVar36 = *(float *)(iVar10 + uVar21 * 4);
  }
  cVar6 = (**(code **)(*piVar23 + 0x68))(piVar23);
  piVar9 = IAIEnvironment::instance;
  this_00 = IAICollisionHandler::instance;
  fVar30 = 0.0;
  if ((byte)(fVar36 < 0.0 | (byte)((ushort)((ushort)NAN(fVar36) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar36 == 0.0) << 0xe) >> 8)) == 0x40) {
    return uVar4;
  }
  if (cVar6 == '\0') {
    return uVar4;
  }
  piVar22 = (int *)0x0;
  if (local_170 != (int *)0xffffffdc) {
    piVar22 = (int *)local_170[9];
  }
  local_190 = (int *)0x0;
  if (local_16c != (int *)0xffffffdc) {
    local_190 = (int *)local_16c[9];
  }
  iVar10 = 0;
  if (local_16c != (int *)0xffffffdc) {
    iVar10 = local_16c[0xc];
  }
  if (iVar10 != 0) {
    iVar11 = (**(code **)(*piVar22 + 0x40))(piVar22);
    fVar30 = *(float *)(*(int *)(iVar10 + 8) + iVar11 * 4);
  }
  if ((byte)(fVar30 < 0.0 | (byte)((ushort)((ushort)NAN(fVar30) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar30 == 0.0) << 0xe) >> 8)) == 0x40) {
    fVar30 = _DAT_086648e8;
  }
  iVar10 = (**(code **)(*local_190 + 0x40))(local_190);
  iVar10 = *(int *)(*(int *)(piVar23[3] + 0x3c) + iVar10 * 4);
  fVar36 = (float)iVar10;
  fVar30 = ((float)iVar10 / fVar30) * _DAT_08665fa0;
  iVar10 = (**(code **)(*(int *)param_2 + 0x8c))(param_2,*(undefined4 *)(param_1 + 0x18));
  if (iVar10 == 0) {
    lVar26 = (longdouble)0;
    lVar27 = lVar26;
  }
  else {
    *(undefined1 *)(iVar10 + 0x28) = 1;
    *(int *)(iVar10 + 0x2c) = *(int *)(iVar10 + 0x2c) + 1;
    *(float *)(iVar10 + 0x34 + iVar7 * 4) = fVar36 + *(float *)(iVar10 + 0x34 + iVar7 * 4);
    uVar24 = (ref2::Rand & 0xffff) * 0x5e30;
    uVar21 = ((int)uVar24 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    uVar21 = ((int)uVar21 >> 0xf) + (uVar24 & 0xffff) + (uVar21 & 0x7fff) * 0x10000;
    uVar24 = uVar21 + 0x80000001;
    if ((int)uVar24 < 0) {
      uVar24 = uVar21;
    }
    uVar1 = (uVar24 & 0xffff) * 0x661f;
    uVar21 = ((int)uVar1 >> 0x10) + ((int)uVar24 >> 0x10) * 0x661f;
    uVar21 = ((int)uVar21 >> 0xf) + (uVar1 & 0xffff) + (uVar21 & 0x7fff) * 0x10000;
    ref2::Rand = uVar21 + 0x80000001;
    if ((int)ref2::Rand < 0) {
      ref2::Rand = uVar21;
    }
    fVar29 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10;
    lVar26 = (longdouble)(**(code **)(*IAISettings::instance + 0x40))(IAISettings::instance);
    lVar27 = (longdouble)fVar29;
    lVar26 = (lVar26 * (longdouble)_DAT_086648e8 + (longdouble)_DAT_086648e8) * (longdouble)fVar30 -
             lVar27;
  }
  lVar28 = (longdouble)0;
  if ((lVar28 < lVar26) || ((longdouble)_DAT_086859c8 < lVar27)) {
    if ((*(byte *)(local_16c + 1) & 0x40) == 0) {
      lVar27 = (longdouble)(**(code **)(*local_190 + 0x18))(local_190);
      lVar28 = lVar27 * (longdouble)(float)(lVar26 + lVar26);
    }
    else {
      lVar27 = (longdouble)_DAT_08679274;
      lVar28 = (longdouble)(**(code **)(*local_190 + 0x18))(local_190);
      lVar28 = lVar28 * (longdouble)(float)(lVar26 * lVar27);
      if (lVar28 < (longdouble)1) {
        lVar28 = (longdouble)1;
      }
    }
    piVar22 = IBotManager::instance;
    local_17c = (float)lVar28;
    iVar11 = *IBotManager::instance;
    uVar12 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
    uVar12 = (**(code **)(*piVar8 + 0xe0))(piVar8,uVar12,uVar12,uVar12);
    (**(code **)(iVar11 + 0x38))(piVar22,local_17c,uVar12);
    *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x30) + 1;
    *(float *)(iVar10 + 0x54 + iVar7 * 4) = fVar36 + *(float *)(iVar10 + 0x54 + iVar7 * 4);
    pFVar13 = (FireObject *)MemoryPool::allocate((MemoryPool *)FireObject::s_pool,0x28);
    lVar26 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    iVar7 = 0;
    if (local_170 != (int *)0xffffffdc) {
      iVar7 = local_170[0xc];
    }
    uVar12 = *(undefined4 *)(iVar7 + 8);
    fVar36 = (float)lVar26;
    uVar37 = 0x3f800000;
    uVar35 = 1;
    puVar14 = (undefined4 *)(**(code **)(*local_16c + 0x1c))(local_16c);
    uVar31 = *puVar14;
    uVar32 = puVar14[1];
    uVar33 = puVar14[2];
    puVar14 = (undefined4 *)(**(code **)(*local_170 + 0x1c))(local_170);
    FireObject::FireObject
              (pFVar13,*puVar14,puVar14[1],puVar14[2],uVar31,uVar32,uVar33,uVar12,uVar35,fVar36,
               uVar37);
    iVar7 = *piVar8;
    uVar12 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    (**(code **)(iVar7 + 0x148))(piVar8,pFVar13,uVar12);
    local_14c = 0.0;
    local_148 = 0.0;
    local_144 = 0.0;
    pfVar15 = (float *)(**(code **)(*local_16c + 0x1c))(local_16c);
    pfVar16 = (float *)(**(code **)(*local_170 + 0x1c))(local_170);
    local_13c = *pfVar16 - *pfVar15;
    local_138 = pfVar16[1] - pfVar15[1];
    local_134 = pfVar16[2] - pfVar15[2];
    fVar36 = local_13c * local_13c + local_138 * local_138 + local_134 * local_134;
    local_14c = local_13c;
    local_148 = local_138;
    local_144 = local_134;
    if (_DAT_08665f9c <= ABS(fVar36 - 1.0)) {
      if (_DAT_08665f9c <= ABS(fVar36)) {
        fVar36 = 1.0 / SQRT(fVar36);
        local_14c = local_13c * fVar36;
        local_148 = local_138 * fVar36;
        local_144 = fVar36 * local_134;
      }
      else {
        local_14c = 0.0;
        local_148 = 0.0;
        local_144 = 0.0;
      }
    }
    local_12c = local_13c;
    local_128 = local_138;
    local_124 = local_134;
    lVar26 = (longdouble)(**(code **)(*local_190 + 0x28))(local_190);
    local_14c = (float)((longdouble)local_14c * lVar26);
    local_148 = (float)((longdouble)local_148 * lVar26);
    local_144 = (float)(lVar26 * (longdouble)local_144);
    pfVar15 = (float *)(**(code **)(*local_16c + 0x1c))(local_16c);
    local_15c = local_14c + *pfVar15;
    local_158 = local_148 + pfVar15[1];
    local_154 = local_144 + pfVar15[2];
    uVar12 = (**(code **)(*local_190 + 0x50))(local_190);
    iVar7 = piVar23[3];
  }
  else {
    local_14c = (float)lVar28;
    local_148 = (float)lVar28;
    uVar24 = (ref2::Rand & 0xffff) * 0x5e30;
    local_144 = (float)lVar28;
    uVar21 = ((int)uVar24 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    uVar21 = ((int)uVar21 >> 0xf) + (uVar24 & 0xffff) + (uVar21 & 0x7fff) * 0x10000;
    uVar24 = uVar21 + 0x80000001;
    if ((int)uVar24 < 0) {
      uVar24 = uVar21;
    }
    uVar1 = (uVar24 & 0xffff) * 0x661f;
    uVar21 = ((int)uVar1 >> 0x10) + ((int)uVar24 >> 0x10) * 0x661f;
    uVar21 = ((int)uVar21 >> 0xf) + (uVar1 & 0xffff) + (uVar21 & 0x7fff) * 0x10000;
    ref2::Rand = uVar21 + 0x80000001;
    if ((int)ref2::Rand < 0) {
      ref2::Rand = uVar21;
    }
    fVar36 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 * _DAT_08678f0c -
             _DAT_08674bbc;
    fVar30 = _DAT_08665fa8;
    if ((fVar36 <= _DAT_08665fa8) && (fVar30 = _DAT_08665fac, _DAT_08665fac <= fVar36)) {
      fVar30 = fVar36;
    }
    fVar29 = sinf(fVar30);
    fVar30 = _DAT_08665fa8;
    if ((fVar36 <= _DAT_08665fa8) && (fVar30 = fVar36, fVar36 < _DAT_08665fac)) {
      fVar30 = _DAT_08665fac;
    }
    fVar30 = cosf(fVar30);
    pfVar15 = (float *)(**(code **)(*local_16c + 0x1c))(local_16c);
    pfVar16 = (float *)(**(code **)(*local_170 + 0x1c))(local_170);
    local_14c = *pfVar16 - *pfVar15;
    local_148 = pfVar16[1] - pfVar15[1];
    local_144 = pfVar16[2] - pfVar15[2];
    local_13c = local_14c;
    local_138 = local_148;
    local_134 = local_144;
    local_12c = local_14c;
    local_128 = local_148;
    local_124 = local_144;
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_14c);
    uVar24 = (ref2::Rand & 0xffff) * 0x5e30;
    uVar21 = ((int)uVar24 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    fVar36 = fVar30 * local_14c;
    fVar3 = fVar29 * local_144;
    fVar29 = local_14c * fVar29;
    fVar30 = local_144 * fVar30;
    uVar21 = ((int)uVar21 >> 0xf) + (uVar24 & 0xffff) + (uVar21 & 0x7fff) * 0x10000;
    uVar24 = uVar21 + 0x80000001;
    if ((int)uVar24 < 0) {
      uVar24 = uVar21;
    }
    uVar1 = (uVar24 & 0xffff) * 0x661f;
    uVar21 = ((int)uVar1 >> 0x10) + ((int)uVar24 >> 0x10) * 0x661f;
    uVar21 = ((int)uVar21 >> 0xf) + (uVar1 & 0xffff) + (uVar21 & 0x7fff) * 0x10000;
    ref2::Rand = uVar21 + 0x80000001;
    if ((int)ref2::Rand < 0) {
      ref2::Rand = uVar21;
    }
    fVar2 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 * _DAT_08674604;
    pfVar15 = (float *)(**(code **)(*local_16c + 0x1c))(local_16c);
    local_15c = *pfVar15 + (fVar36 - fVar3) * fVar2;
    fVar36 = pfVar15[1];
    local_154 = pfVar15[2] + (fVar30 + fVar29) * fVar2;
    lVar26 = (longdouble)(**(code **)(*piVar9 + 0x9c))(piVar9,local_15c,local_154);
    lVar27 = lVar26 + (longdouble)_DAT_08674bc8;
    lVar28 = (longdouble)(fVar36 + fVar2 * local_158);
    uVar25 = (ushort)(lVar27 < lVar28) << 8 | (ushort)(NAN(lVar27) || NAN(lVar28)) << 10 |
             (ushort)(lVar27 == lVar28) << 0xe;
    piVar8 = local_16c;
    if ((char)(uVar25 >> 8) != '\0') goto LAB_0861f773;
    local_158 = (float)lVar26;
    uVar12 = (**(code **)(*piVar9 + 0xa4))(piVar9,local_15c,local_154,CONCAT22(extraout_var,uVar25))
    ;
    iVar7 = piVar23[3];
  }
  (**(code **)(*piVar9 + 0xec))
            (piVar9,local_15c,local_158,local_154,*(undefined4 *)(iVar7 + 8),uVar12);
  piVar8 = piVar9;
LAB_0861f773:
  pAVar17 = (AIPlayer *)(**(code **)(*(int *)param_2 + 0xb4))(param_2);
  pIVar18 = (IPlayer *)AIPlayer::getBFPlayer(pAVar17);
  pPVar34 = (Projectile *)0x0;
  pPVar19 = (Pos3 *)(**(code **)(*local_16c + 0x1c))(local_16c,piVar8);
  AICollisionHandler::handleProjectileFire(this_00,pPVar19,pPVar34,pIVar18);
  pPVar19 = (Pos3 *)local_170[8];
  pAVar17 = (AIPlayer *)(**(code **)(*(int *)param_2 + 0xb4))(param_2);
  pIVar20 = (IAIObject *)AIPlayer::getBFPlayer(pAVar17);
  (**(code **)(*(int *)param_2 + 0xac))(param_2);
  iVar7 = (**(code **)(*local_16c + 0x1c))(local_16c);
  AICollisionHandler::handleIndirectProjectileHit((IPlayer *)this_00,pIVar20,pPVar19,iVar7);
  return uVar4;
}

