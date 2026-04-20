// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x0828F900


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::handleUpdate(float, unsigned int) */

void __thiscall dice::ref2::world::FireArms::handleUpdate(FireArms *this,float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  float __x;
  bool bVar6;
  char *pcVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined2 extraout_var;
  BFSoldier *pBVar11;
  int *piVar12;
  FireArms *pFVar13;
  FireArms *unaff_ESI;
  BFSoldier *unaff_EDI;
  undefined4 *puVar14;
  longdouble lVar15;
  undefined8 uVar16;
  float fVar17;
  BFSoldier *in_stack_ffffff28;
  IPlayer *pIVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 local_5c [8];
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  bVar6 = true;
  iVar3 = *(int *)(this + 0x4c);
  pcVar7 = (char *)bulletInChamber(this);
  if (*pcVar7 == '\0') {
    pfVar9 = (float *)timeToFireFinished(this);
    fVar1 = *pfVar9;
    if (((((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) &&
         (unaff_ESI = (FireArms *)getRootParent((ICompositeObject *)this),
         unaff_ESI != (FireArms *)0x0)) &&
        (piVar12 = *(int **)(unaff_ESI + 0x4c), piVar12 != (int *)0x0)) &&
       (piVar12 = (int *)(**(code **)(*piVar12 + 0xc))(piVar12), piVar12 == CID_BFSoldierTemplate))
    {
      this[0x1fc] = (FireArms)0x0;
      in_stack_ffffff28 = (BFSoldier *)0x9;
      (**(code **)(*(int *)unaff_ESI + 0x9c))(unaff_ESI,9,0,piVar12);
    }
  }
  if (((param_2 & 4) != 0) && (*(char *)(iVar3 + 0x330) != '\0')) {
    unaff_ESI = (FireArms *)0x0;
    do {
      iVar8 = (**(code **)(*bf::game + 0xa0))(bf::game);
      if (((*(int *)(this + (int)unaff_ESI * 4 + 0x264) == iVar8) &&
          (unaff_EDI = *(BFSoldier **)(this + 0x50), unaff_EDI != (BFSoldier *)0x0)) &&
         ((piVar12 = *(int **)(unaff_EDI + 0x4c), piVar12 != (int *)0x0 &&
          (piVar12 = (int *)(**(code **)(*piVar12 + 0xc))(piVar12), piVar12 == CID_BFSoldierTemplate
          )))) {
        BFSoldier::calcRecoil(unaff_EDI);
      }
      unaff_ESI = unaff_ESI + 1;
    } while ((int)unaff_ESI < 10);
  }
  fVar1 = *(float *)(this + 0x1c8);
  if ((byte)(fVar1 < _DAT_086648ec |
             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
    if ((param_2 & 4) == 0) {
      fVar1 = fVar1 - param_1;
      *(float *)(this + 0x1c8) = fVar1;
    }
    if (fVar1 < 0.0) {
      in_stack_ffffff28 = (BFSoldier *)0x1;
      setZoom(this,true);
    }
  }
  if (((param_2 & 4) == 0) && (*(char *)(iVar3 + 0x260) != '\0')) {
    fVar1 = *(float *)(this + 0x200);
    fVar2 = *(float *)(this + 0x204);
    if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
      this[0x20c] = (FireArms)0x1;
    }
    else {
      if (((this[0x20c] != (FireArms)0x0) && (0.0 < *(float *)(this + 0x1cc))) &&
         (0.0 < *(float *)(iVar3 + 0x268))) {
        in_stack_ffffff28 = (BFSoldier *)0x0;
        setZoom(this,false);
      }
      this[0x20c] = (FireArms)0x0;
    }
  }
  if (*(char *)(iVar3 + 0x261) != '\0') {
    fVar1 = *(float *)(this + 0x200);
    fVar2 = *(float *)(this + 0x208);
    this[0x20d] = (FireArms)
                  ((byte)(fVar1 < fVar2 |
                          (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                         (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40);
  }
  if ((param_2 & 4) != 0) {
    return;
  }
  lVar15 = (longdouble)getTimeToReloadFinished(this);
  if ((longdouble)0 < lVar15) {
    unaff_ESI = this;
    unaff_EDI = in_stack_ffffff28;
    pfVar9 = (float *)timeToReloadFinished(this);
    uVar19 = bf::IID_IGameServer;
    *pfVar9 = *pfVar9 - param_1;
    iVar8 = (**(code **)(*bf::game + 8))(bf::game,uVar19);
    if ((iVar8 == 0) &&
       (puVar10 = (undefined4 *)mags(this), *(int *)*puVar10 == *(int *)(iVar3 + 0x228))) {
      puVar10 = (undefined4 *)timeToReloadFinished(this);
      *puVar10 = 0;
    }
    lVar15 = (longdouble)getTimeToReloadFinished(this);
    if (lVar15 <= (longdouble)0) {
      ReloadFinished(this);
    }
    bVar6 = false;
  }
  lVar15 = (longdouble)getTimeToEjectClipFinished(this);
  if ((longdouble)0 < lVar15) {
    pfVar9 = (float *)timeToEjectClipFinished(this);
    *pfVar9 = *pfVar9 - param_1;
    lVar15 = (longdouble)getTimeToEjectClipFinished(this);
    if (lVar15 <= (longdouble)0) {
      puVar10 = (undefined4 *)timeToEjectClipFinished(this);
      *puVar10 = 0;
    }
  }
  pfVar9 = (float *)timeToFireFinished(this);
  if (0.0 < *pfVar9) {
    pfVar9 = (float *)timeToFireFinished(this);
    *pfVar9 = *pfVar9 - param_1;
    pfVar9 = (float *)timeToFireFinished(this);
    if (*pfVar9 <= 0.0) {
      fireFinished(this);
    }
  }
  pfVar9 = (float *)timeToOverHeatFinished(this);
  if (0.0 < *pfVar9) {
    pfVar9 = (float *)timeToOverHeatFinished(this);
    *pfVar9 = *pfVar9 - param_1;
  }
  *(float *)(this + 0x200) = param_1 + *(float *)(this + 0x200);
  if (((this[0x29c] != (FireArms)0x0) || (this[0x29d] != (FireArms)0x0)) &&
     ((0.0 < *(float *)(iVar3 + 0x34c) &&
      (((this[0x29e] != (FireArms)0x0 &&
        (lVar15 = (longdouble)getTimeToEjectClipFinished(this), lVar15 <= (longdouble)0)) &&
       (pfVar9 = (float *)timeToFireFinished(this), *pfVar9 <= 0.0)))))) {
    puVar10 = (undefined4 *)mags(this);
    unaff_EDI = *(BFSoldier **)*puVar10;
    if ((int)unaff_EDI < 1) {
      piVar12 = *(int **)(this + 0x50);
      if (piVar12 == (int *)0x0) {
        (**(code **)(*(int *)this + 0x9c))(this,8,0,(int *)*puVar10);
      }
      else {
        piVar12 = (int *)(**(code **)(*piVar12 + 8))(piVar12,IID_IPlayerObject,unaff_ESI,unaff_ESI);
        (**(code **)(*piVar12 + 0x9c))(piVar12,8,0);
      }
      this[0x29d] = (FireArms)0x0;
    }
  }
  if (((*(char *)(iVar3 + 0x262) != '\0') &&
      (lVar15 = (longdouble)getTimeToEjectClipFinished(this), lVar15 <= (longdouble)0)) &&
     ((lVar15 = (longdouble)getTimeToReloadFinished(this), lVar15 <= (longdouble)0 &&
      ((pfVar9 = (float *)timeToFireFinished(this), *pfVar9 <= 0.0 &&
       (puVar10 = (undefined4 *)mags(this), *(int *)*puVar10 == 0)))))) {
    piVar12 = (int *)mags(this);
    unaff_EDI = (BFSoldier *)*piVar12;
    if (piVar12[1] - (int)unaff_EDI >> 2 != 0) {
      piVar4 = *(int **)(this + 0x50);
      if (piVar4 == (int *)0x0) {
LAB_0829031e:
        iVar8 = *(int *)this;
        pFVar13 = this;
      }
      else {
        pFVar13 = (FireArms *)
                  (**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject,unaff_ESI,unaff_ESI);
        piVar12 = (int *)(**(code **)(**(int **)(pFVar13 + 0x4c) + 0xc))(*(int **)(pFVar13 + 0x4c));
        if (piVar12 != CID_BFSoldierTemplate) goto LAB_0829031e;
        iVar8 = *(int *)pFVar13;
      }
      (**(code **)(iVar8 + 0x9c))(pFVar13,9,0,piVar12);
    }
  }
  if (((this[0x294] != (FireArms)0x0) && (0.0 < *(float *)(this + 500))) &&
     (fVar1 = *(float *)(this + 500) - param_1, *(float *)(this + 500) = fVar1, fVar1 <= 0.0)) {
    Fire(this,*(IPlayer **)(this + 0x1f0));
    this[0x294] = (FireArms)0x0;
  }
  if (0.0 < *(float *)(this + 0x1f8)) {
    fVar1 = *(float *)(this + 0x1f8) - param_1;
    *(float *)(this + 0x1f8) = fVar1;
    if (*(int *)(this + 0x1e4) < 1) {
      if (0.0 < fVar1) goto LAB_0828fbe0;
      *(undefined4 *)(this + 0x1f8) = 0;
      iVar8 = (**(code **)(*(int *)this + 0x7c))(this);
      if (iVar8 != 0) {
        piVar12 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
        (**(code **)(*piVar12 + 0x2c))(piVar12,0,1);
      }
      fVar1 = *(float *)(iVar3 + 0x1dc);
    }
    else {
      puVar10 = (undefined4 *)(*(int *)(this + 0x1ec) * 4 + *(int *)(this + 0x1d8));
      piVar12 = (int *)*puVar10;
      if (0.0 < fVar1) {
        (**(code **)(*piVar12 + 0x2c))(piVar12,0,2,unaff_EDI);
        goto LAB_0828fbe0;
      }
      (**(code **)(*piVar12 + 0x2c))
                (piVar12,2,0,
                 CONCAT22((short)((uint)puVar10 >> 0x10),
                          (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                          (ushort)(fVar1 == 0.0) << 0xe));
      *(undefined4 *)(this + 0x1f8) = 0;
      iVar8 = (**(code **)(*(int *)this + 0x7c))(this);
      if (iVar8 != 0) {
        piVar12 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
        (**(code **)(*piVar12 + 0x2c))(piVar12,0,1);
      }
      fVar1 = *(float *)(iVar3 + 0x1dc);
    }
    if ((0.0 < fVar1) && (puVar10 = (undefined4 *)mags(this), *(int *)*puVar10 == 1)) {
      fireFinished(this);
      pBVar11 = *(BFSoldier **)(this + 0x50);
      if ((pBVar11 != (BFSoldier *)0x0) &&
         ((piVar12 = *(int **)(pBVar11 + 0x4c), piVar12 != (int *)0x0 &&
          (piVar12 = (int *)(**(code **)(*piVar12 + 0xc))(piVar12), piVar12 == CID_BFSoldierTemplate
          )))) {
        BFSoldier::selectBestLoadedWeapon(pBVar11);
      }
    }
  }
LAB_0828fbe0:
  if (((*(char *)(iVar3 + 0x265) == '\x01') &&
      (lVar15 = (longdouble)getTimeToReloadFinished(this), lVar15 <= (longdouble)0)) &&
     (pfVar9 = (float *)timeToOverHeatFinished(this), *pfVar9 <= 0.0)) {
    pfVar9 = (float *)timeToFireFinished(this);
    if (*pfVar9 <= 0.0) {
      Fire(this,(IPlayer *)0x0);
    }
    this[0x224] = (FireArms)0x1;
    this[0x225] = (FireArms)0x1;
    this[0x226] = (FireArms)0x0;
  }
  if (*(int *)(iVar3 + 0x230) == 1) {
    puVar10 = (undefined4 *)mags(this);
    *(int *)*puVar10 = *(int *)*puVar10 + (int)ROUND(*(float *)(iVar3 + 0x23c));
    puVar10 = (undefined4 *)mags(this);
    if (*(int *)(iVar3 + 0x228) < *(int *)*puVar10) {
      puVar10 = (undefined4 *)mags(this);
      *(undefined4 *)*puVar10 = *(undefined4 *)(iVar3 + 0x228);
    }
    else {
      bVar6 = false;
    }
  }
  if (*(float *)(iVar3 + 0x1e4) <= 0.0) {
    *(undefined4 *)(this + 0x250) = 0;
  }
  else {
    if (this[0x254] != (FireArms)0x0) {
      this[0x254] = (FireArms)0x0;
      puVar10 = (undefined4 *)(**(code **)(*(int *)this + 0x74))(this);
      puVar14 = local_5c;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar14 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar14 = puVar14 + 1;
      }
      *(float *)(this + 600) = local_2c;
      *(float *)(this + 0x25c) = local_28;
      *(float *)(this + 0x260) = local_24;
    }
    if (*(float *)(this + 0x250) <= 0.0) {
      puVar10 = (undefined4 *)(**(code **)(*(int *)this + 0x74))(this);
      puVar14 = local_5c;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar14 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar14 = puVar14 + 1;
      }
      local_2c = *(float *)(this + 600);
      local_28 = *(float *)(this + 0x25c);
      local_24 = *(float *)(this + 0x260);
      (**(code **)(*(int *)this + 0x78))(this,local_5c);
    }
    else {
      puVar10 = (undefined4 *)(**(code **)(*(int *)this + 0x74))(this);
      puVar14 = local_5c;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar14 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar14 = puVar14 + 1;
      }
      fVar1 = *(float *)(iVar3 + 0x1e8);
      fVar2 = local_3c * fVar1 * _DAT_08674ba8 * _DAT_0868726c;
      fVar5 = _DAT_08674ba8 * fVar1 * local_34 * _DAT_0868726c;
      fVar1 = local_38 * fVar1 * _DAT_08674ba8 * _DAT_0868726c;
      fVar17 = *(float *)(iVar3 + 0x1e4) * *(float *)(this + 0x250);
      __x = _DAT_08665fa8;
      if ((fVar17 <= _DAT_08665fa8) && (__x = fVar17, fVar17 < _DAT_08665fac)) {
        __x = _DAT_08665fac;
      }
      fVar17 = sinf(__x);
      local_2c = fVar2 * fVar17 + *(float *)(this + 600);
      local_28 = fVar1 * fVar17 + *(float *)(this + 0x25c);
      local_24 = fVar17 * fVar5 + *(float *)(this + 0x260);
      (**(code **)(*(int *)this + 0x78))(this,local_5c);
      *(float *)(this + 0x24c) = param_1 + *(float *)(this + 0x24c);
      *(float *)(this + 0x250) = *(float *)(this + 0x250) - param_1;
    }
  }
  if (*(char *)(iVar3 + 0x333) == '\0') {
    pfVar9 = (float *)timeToFireFinished(this);
    if (((*pfVar9 <= 0.0) && (pfVar9 = (float *)timeToOverHeatFinished(this), *pfVar9 <= 0.0)) &&
       (fVar1 = *(float *)(this + 0x238) - *(float *)(iVar3 + 0x304),
       *(float *)(this + 0x238) = fVar1, fVar1 < 0.0)) {
      *(undefined4 *)(this + 0x238) = 0;
    }
  }
  else if ((this[0x294] == (FireArms)0x0) &&
          (pfVar9 = (float *)timeToFireFinished(this), *pfVar9 <= 0.0)) {
    uVar16 = timeToReloadFinished(this);
    uVar19 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if (*(float *)uVar16 <= 0.0) {
      if (this[0x224] == (FireArms)0x0) {
        if (_DAT_08674ba4 < *(float *)(this + 0x238)) {
          pIVar18 = *(IPlayer **)(this + 0x1f0);
          uVar20 = uVar19;
          Fire(this,pIVar18);
          pBVar11 = (BFSoldier *)getRootParent((ICompositeObject *)this);
          if (((pBVar11 != (BFSoldier *)0x0) &&
              (piVar12 = *(int **)(pBVar11 + 0x4c), piVar12 != (int *)0x0)) &&
             (piVar12 = (int *)(**(code **)(*piVar12 + 0xc))(piVar12,pIVar18,uVar19,uVar20),
             piVar12 == CID_BFSoldierTemplate)) {
            BFSoldier::triggerFireAnimation(pBVar11);
          }
        }
      }
      else {
        fVar1 = *(float *)(iVar3 + 0x300) + *(float *)(this + 0x238);
        *(float *)(this + 0x238) = fVar1;
        if (1.0 < fVar1) {
          *(undefined4 *)(this + 0x238) = 0x3f800000;
        }
        this[0x224] = (FireArms)0x0;
      }
    }
  }
  updateSound(this,param_1);
  if (bVar6) {
    fVar1 = *(float *)(this + 0x210) - param_1;
    *(float *)(this + 0x210) = fVar1;
    if (0.0 >= fVar1) {
      (**(code **)(*(int *)this + 0x2c))
                (this,0,0x5000,
                 CONCAT22(extraout_var,
                          (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                          (ushort)(fVar1 == 0.0) << 0xe));
    }
  }
  return;
}

