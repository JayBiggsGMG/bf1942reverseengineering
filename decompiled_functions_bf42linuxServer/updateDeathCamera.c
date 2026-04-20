// Original: updateDeathCamera
// Cleaned: updateDeathCamera
// Address: 0x081B73C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FreeCamera::updateDeathCamera() */

void __thiscall dice::ref2::world::FreeCamera::updateDeathCamera(FreeCamera *this)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  BaseVector3 *pBVar7;
  ICompositeObject *pIVar8;
  BaseVector3 *pBVar9;
  float *pfVar10;
  IObject *pIVar11;
  undefined4 uVar12;
  BaseVector3 *extraout_ECX;
  BaseVector3 *extraout_ECX_00;
  BaseVector3 *extraout_ECX_01;
  BaseVector3 *extraout_ECX_02;
  BaseVector3 *unaff_EBX;
  BaseVector3 *pBVar13;
  ushort uVar14;
  longdouble lVar15;
  longdouble lVar16;
  float fVar17;
  double dVar18;
  BaseVector3 *pBVar19;
  float local_134;
  BaseVector3 local_11c [16];
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  BaseMatrix4 local_5c [76];
  
  if (m_enableFreeCamera != '\0') {
    return;
  }
  if (this[0x1a8] == (FreeCamera)0x0) goto LAB_081b79c6;
  fVar17 = *(float *)(this + 0x14c);
  if ((byte)(fVar17 < _DAT_086648ec |
             (byte)((ushort)((ushort)(NAN(fVar17) || NAN(_DAT_086648ec)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar17 == _DAT_086648ec) << 0xe) >> 8)) == 0x40) {
    return;
  }
  if (fVar17 <= _DAT_0866d614) {
    iVar4 = *(int *)(this + 0x160);
LAB_081b825e:
    if (iVar4 != -1) goto LAB_081b7430;
    iVar4 = -1;
  }
  else {
    if (*(int *)(this + 0x160) == -1) {
      followNextPlayer(this,false);
      iVar4 = *(int *)(this + 0x160);
      unaff_EBX = (BaseVector3 *)this;
      goto LAB_081b825e;
    }
LAB_081b7430:
    unaff_EBX = (BaseVector3 *)(**(code **)(*playerManager + 0x18))(playerManager);
    if (unaff_EBX == (BaseVector3 *)0x0) {
      followNextPlayer(this,false);
      iVar4 = *(int *)(this + 0x160);
      unaff_EBX = (BaseVector3 *)this;
    }
    else {
      iVar4 = bf::getBFPlayer((IPlayer *)unaff_EBX);
      if (*(char *)(iVar4 + 0x79) == '\0') {
        pIVar11 = (IObject *)(**(code **)(*(int *)unaff_EBX + 0x3c))(unaff_EBX);
        setDeathCamera(this,true,pIVar11);
        iVar4 = bf::getBFPlayer((IPlayer *)unaff_EBX);
        uVar12 = (**(code **)(**(int **)(iVar4 + 0x74) + 0x17c))(*(int **)(iVar4 + 0x74));
        *(undefined4 *)(this + 0x1a4) = uVar12;
        iVar4 = *(int *)(this + 0x160);
      }
      else {
        iVar4 = *(int *)(this + 0x160);
      }
    }
  }
  if (iVar4 == -1) {
    if (*(int *)(bf::setup + 0x328) == 1) {
      local_6c = 0.0;
      local_68 = 0.0;
      local_64 = 0.0;
      local_7c = *(float *)(this + 0x194);
      fVar1 = *(float *)(this + 0x198);
      local_74 = *(float *)(this + 0x19c);
      fVar17 = *(float *)(this + 0x14c);
      uVar14 = (ushort)(_DAT_08674bc8 < fVar17) << 8 |
               (ushort)(NAN(_DAT_08674bc8) || NAN(fVar17)) << 10 |
               (ushort)(_DAT_08674bc8 == fVar17) << 0xe;
      uVar12 = CONCAT22((short)((uint)local_74 >> 0x10),uVar14);
      local_78 = fVar1;
      if ((char)(uVar14 >> 8) == '\0') {
        fVar17 = (float)_DAT_08679598 * (fVar17 / _DAT_08674bc8) * (float)_DAT_08672750;
        fVar3 = (float)_DAT_0866e4e0;
        if ((fVar17 <= (float)_DAT_0866e4e0) && (fVar3 = fVar17, fVar17 < (float)_DAT_086795a0)) {
          fVar3 = (float)_DAT_086795a0;
        }
        dVar18 = sin((double)fVar3);
        local_78 = (float)((longdouble)dVar18 * (longdouble)_DAT_086795a8 +
                           (longdouble)_DAT_086795b0 + (longdouble)fVar1);
        local_6c = *(float *)(this + 0x194);
        local_68 = *(float *)(this + 0x198);
        local_64 = *(float *)(this + 0x19c);
        local_9c = 0.0;
        local_98 = 0.0;
        local_94 = 0.0;
        fVar1 = _DAT_086648e8 * *(float *)(this + 0x14c);
        fVar17 = _DAT_08665fa8;
        if ((fVar1 <= _DAT_08665fa8) && (fVar17 = fVar1, fVar1 < _DAT_08665fac)) {
          fVar17 = _DAT_08665fac;
        }
        local_9c = cosf(fVar17);
        local_98 = 0.0;
        fVar1 = _DAT_086648e8 * *(float *)(this + 0x14c);
        fVar17 = _DAT_08665fa8;
        if ((fVar1 <= _DAT_08665fa8) && (fVar17 = fVar1, fVar1 < _DAT_08665fac)) {
          fVar17 = _DAT_08665fac;
        }
        local_94 = sinf(fVar17);
        calcLookAtMatrix<float>
                  (local_5c,(BaseVector3 *)&local_7c,(BaseVector3 *)&local_6c,
                   (BaseVector3 *)&local_9c);
      }
      else {
        piVar5 = (int *)(**(code **)(*objectManager + 0x20))
                                  (objectManager,*(undefined4 *)(this + 0x1a4),uVar12,uVar12);
        if ((piVar5 == (int *)0x0) || (_DAT_08679588 <= *(float *)(this + 0x14c)))
        goto LAB_081b79c6;
        local_78 = _DAT_086644b4 + local_78;
        pfVar10 = (float *)(**(code **)(*piVar5 + 0x38))(piVar5);
        fVar17 = _DAT_08674bc8;
        local_94 = (*(float *)(this + 0x14c) - _DAT_08674bc8) * _DAT_086648e8;
        local_9c = (*pfVar10 - *(float *)(this + 0x194)) * local_94;
        local_98 = (pfVar10[1] - *(float *)(this + 0x198)) * local_94;
        local_6c = *(float *)(this + 0x194) + local_9c;
        local_94 = (pfVar10[2] - *(float *)(this + 0x19c)) * local_94;
        local_68 = *(float *)(this + 0x198) + local_98;
        local_64 = *(float *)(this + 0x19c) + local_94;
        local_ac = 0.0;
        local_a8 = 0.0;
        local_a4 = 0.0;
        dVar18 = cos(1.5);
        local_ac = (float)dVar18;
        local_a8 = 0.0;
        dVar18 = sin(1.5);
        local_a4 = (float)dVar18;
        local_bc = 0.0;
        local_b8 = 1.0;
        local_b4 = 0.0;
        local_dc = 0.0 - local_ac;
        local_d8 = 1.0 - local_a8;
        local_d4 = 0.0 - local_a4;
        local_c4 = (*(float *)(this + 0x14c) - fVar17) * _DAT_086648e8;
        local_cc = local_dc * local_c4;
        local_c8 = local_d8 * local_c4;
        local_9c = local_ac + local_cc;
        local_c4 = local_d4 * local_c4;
        local_98 = local_a8 + local_c8;
        local_94 = local_a4 + local_c4;
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_9c);
        calcLookAtMatrix<float>
                  (local_5c,(BaseVector3 *)&local_7c,(BaseVector3 *)&local_6c,
                   (BaseVector3 *)&local_9c);
      }
      (**(code **)(*(int *)this + 0x44))(this,local_5c);
    }
    else if (*(int *)(bf::setup + 0x328) == 0) {
      local_dc = 0.0;
      local_d8 = 0.0;
      local_d4 = 0.0;
      local_cc = *(float *)(this + 0x194);
      fVar17 = *(float *)(this + 0x198);
      local_c4 = *(float *)(this + 0x19c);
      local_c8 = fVar17;
      if (*(float *)(this + 0x14c) < _DAT_08674bc8) {
        fVar1 = (float)_DAT_08679598 * (*(float *)(this + 0x14c) / _DAT_08674bc8) *
                (float)_DAT_08672750;
        fVar3 = (float)_DAT_0866e4e0;
        if ((fVar1 <= (float)_DAT_0866e4e0) && (fVar3 = fVar1, fVar1 < (float)_DAT_086795a0)) {
          fVar3 = (float)_DAT_086795a0;
        }
        dVar18 = sin((double)fVar3);
        local_c8 = (float)((longdouble)dVar18 * (longdouble)_DAT_086795a8 +
                           (longdouble)_DAT_086795b0 + (longdouble)fVar17);
        local_dc = *(float *)(this + 0x194);
        local_d8 = *(float *)(this + 0x198);
        local_d4 = *(float *)(this + 0x19c);
        local_bc = 0.0;
        local_b8 = 0.0;
        local_b4 = 0.0;
        fVar1 = _DAT_086648e8 * *(float *)(this + 0x14c);
        fVar17 = _DAT_08665fa8;
        if ((fVar1 <= _DAT_08665fa8) && (fVar17 = fVar1, fVar1 < _DAT_08665fac)) {
          fVar17 = _DAT_08665fac;
        }
        local_bc = cosf(fVar17);
        local_b8 = 0.0;
        fVar1 = _DAT_086648e8 * *(float *)(this + 0x14c);
        fVar17 = _DAT_08665fa8;
        if ((fVar1 <= _DAT_08665fa8) && (fVar17 = fVar1, fVar1 < _DAT_08665fac)) {
          fVar17 = _DAT_08665fac;
        }
        local_b4 = sinf(fVar17);
        calcLookAtMatrix<float>
                  (local_5c,(BaseVector3 *)&local_cc,(BaseVector3 *)&local_dc,
                   (BaseVector3 *)&local_bc);
        (**(code **)(*(int *)this + 0x44))(this,local_5c);
      }
    }
  }
  else {
    pBVar19 = unaff_EBX;
    piVar5 = (int *)(**(code **)(*playerManager + 0x18))(playerManager,iVar4,unaff_EBX,unaff_EBX);
    if (piVar5 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 0x38))(piVar5);
      fVar17 = IID_IObject;
      piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6);
      pBVar7 = (BaseVector3 *)(**(code **)(*piVar6 + 0x40))(piVar6);
      pBVar13 = local_11c;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pBVar13 = *(undefined4 *)pBVar7;
        pBVar7 = pBVar7 + 4;
        pBVar13 = pBVar13 + 4;
      }
      pIVar8 = (ICompositeObject *)(**(code **)(*piVar5 + 0x3c))(piVar5);
      iVar4 = getRootParent(pIVar8);
      pIVar8 = (ICompositeObject *)(**(code **)(*piVar5 + 0x3c))(piVar5);
      piVar6 = (int *)getRootParent(pIVar8);
      lVar15 = (longdouble)(**(code **)(*piVar6 + 0x48))(piVar6);
      local_134 = (float)lVar15;
      piVar6 = (int *)(**(code **)(*piVar5 + 0x3c))(piVar5);
      piVar5 = (int *)0x0;
      pBVar9 = extraout_ECX;
      if (piVar6 != (int *)0x0) {
        pBVar19 = pBVar7;
        fVar17 = IID_ICompositeObject;
        piVar5 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_ICompositeObject,pBVar7,pBVar7);
        pBVar9 = extraout_ECX_02;
        unaff_EBX = pBVar7;
      }
      while (pBVar7 = pBVar9, piVar5 != (int *)0x0) {
        pBVar19 = pBVar7;
        fVar17 = IID_IPlayerControlObject;
        pBVar9 = (BaseVector3 *)
                 (**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerControlObject,pBVar7,pBVar7);
        if (pBVar9 != (BaseVector3 *)0x0) goto LAB_081b754d;
        piVar6 = (int *)piVar5[0x14];
        piVar5 = (int *)0x0;
        pBVar9 = extraout_ECX_00;
        unaff_EBX = pBVar7;
        if (piVar6 != (int *)0x0) {
          unaff_EBX = pBVar13;
          pBVar19 = pBVar13;
          fVar17 = IID_ICompositeObject;
          piVar5 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_ICompositeObject,pBVar13,pBVar13);
          pBVar9 = extraout_ECX_01;
        }
      }
      pBVar9 = (BaseVector3 *)0x0;
      pBVar7 = unaff_EBX;
LAB_081b754d:
      if (pBVar9 != (BaseVector3 *)0x0) {
        pfVar10 = (float *)(**(code **)(*(int *)pBVar9 + 0x98))(pBVar9);
        local_dc = *pfVar10;
        local_d8 = pfVar10[1];
        local_d4 = pfVar10[2];
        lVar15 = (longdouble)(**(code **)(*(int *)pBVar9 + 0x9c))(pBVar9);
        bVar2 = false;
        local_cc = 0.0;
        local_134 = (float)(lVar15 * (longdouble)local_134);
        local_c8 = 0.0;
        local_c4 = 0.0;
        if ((((byte)(local_dc < 0.0 | (byte)((ushort)((ushort)NAN(local_dc) << 10) >> 8) |
                    (byte)((ushort)((ushort)(local_dc == 0.0) << 0xe) >> 8)) == 0x40) &&
            ((byte)(local_d8 < 0.0 | (byte)((ushort)((ushort)NAN(local_d8) << 10) >> 8) |
                   (byte)((ushort)((ushort)(local_d8 == 0.0) << 0xe) >> 8)) == 0x40)) &&
           ((byte)(local_d4 < 0.0 | (byte)((ushort)((ushort)NAN(local_d4) << 10) >> 8) |
                  (byte)((ushort)((ushort)(local_d4 == 0.0) << 0xe) >> 8)) == 0x40)) {
          bVar2 = true;
        }
        if (!bVar2) {
          operator*((ref2 *)&local_bc,local_d4,(BaseVector3 *)&local_fc);
          local_ec = local_ec - local_bc;
          local_e8 = local_e8 - local_b8;
          local_e4 = local_e4 - local_b4;
          operator*((ref2 *)&local_bc,local_dc,local_11c);
          local_ec = local_ec - local_bc;
          pBVar7 = (BaseVector3 *)&local_10c;
          local_e8 = local_e8 - local_b8;
          local_e4 = local_e4 - local_b4;
          fVar17 = local_d8;
          operator*((ref2 *)&local_bc,local_d8,pBVar7);
          local_ec = local_bc + local_ec;
          local_e8 = local_b8 + local_e8;
          local_e4 = local_b4 + local_e4;
          pBVar19 = pBVar9;
        }
      }
      local_9c = local_134 * local_10c;
      local_7c = -local_fc;
      local_98 = local_134 * local_108;
      local_78 = -local_f8;
      local_74 = -local_f4;
      local_94 = local_134 * local_104;
      local_ac = local_7c * local_134;
      local_a8 = local_78 * local_134;
      local_a4 = local_74 * local_134;
      local_6c = local_9c * _DAT_0867460c;
      local_68 = local_98 * _DAT_0867460c;
      local_64 = _DAT_0867460c * local_94;
      local_bc = local_ac + local_6c;
      local_b8 = local_a8 + local_68;
      local_b4 = local_a4 + local_64;
      local_dc = local_bc - *(float *)(this + 0x1ac);
      local_d8 = local_b8 - *(float *)(this + 0x1b0);
      local_d4 = local_b4 - *(float *)(this + 0x1b4);
      piVar5 = *(int **)(iVar4 + 0x60);
      local_cc = local_dc;
      local_c8 = local_d8;
      local_c4 = local_d4;
      if (piVar5 != (int *)0x0) {
        pfVar10 = (float *)(**(code **)(*piVar5 + 0x38))(piVar5,fVar17,pBVar7,pBVar19);
        local_cc = *pfVar10 * _DAT_08679268;
        local_c8 = pfVar10[1] * _DAT_08679268;
        local_c4 = _DAT_08679268 * pfVar10[2];
        local_dc = local_dc - local_cc;
        local_d8 = local_d8 - local_c8;
        local_d4 = local_d4 - local_c4;
      }
      fVar17 = expf(_DAT_0867926c / g_simulationFps);
      fVar17 = 1.0 - fVar17;
      local_cc = local_dc * fVar17 + *(float *)(this + 0x1ac);
      local_c8 = local_d8 * fVar17 + *(float *)(this + 0x1b0);
      local_c4 = fVar17 * local_d4 + *(float *)(this + 0x1b4);
      local_bc = local_ec + local_cc;
      local_b8 = local_e8 + local_c8;
      local_b4 = local_e4 + local_c4;
      local_ac = local_bc;
      local_a8 = local_b8;
      local_a4 = local_b4;
      lVar15 = (longdouble)
               (**(code **)(*geom::terrainBase + 0x44))(geom::terrainBase,local_bc,local_b4);
      if ((longdouble)local_b8 < (longdouble)1 + lVar15) {
        local_b8 = (float)((longdouble)1 + lVar15);
      }
      local_ac = local_ec;
      local_a8 = local_e8;
      local_a4 = local_e4;
      checkIfRayHitAnyObject(local_ec,local_e8,local_e4,(BaseVector3 *)&local_bc,iVar4);
      local_a8 = 1.0;
      local_ac = 0.0;
      local_a4 = 0.0;
      calcLookAtMatrix<float>
                (local_5c,(BaseVector3 *)&local_bc,(BaseVector3 *)&local_ec,(BaseVector3 *)&local_ac
                );
      (**(code **)(*(int *)this + 0x44))(this,local_5c);
      local_ac = local_bc - local_ec;
      local_a8 = local_b8 - local_e8;
      local_a4 = local_b4 - local_e4;
      *(float *)(this + 0x1ac) = local_ac;
      *(float *)(this + 0x1b0) = local_a8;
      *(float *)(this + 0x1b4) = local_a4;
    }
  }
LAB_081b79c6:
  pfVar10 = (float *)(**(code **)(*(int *)this + 0x38))(this);
  fVar17 = *pfVar10;
  local_d8 = pfVar10[1];
  local_d4 = pfVar10[2];
  local_dc = fVar17;
  lVar15 = (longdouble)(**(code **)(*geom::terrainBase + 0x44))(geom::terrainBase,fVar17,local_d4);
  lVar16 = (longdouble)(**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,local_dc,local_d4)
  ;
  lVar15 = (longdouble)(float)((longdouble)1 + lVar15);
  if (lVar15 < (longdouble)1 + lVar16) {
    lVar15 = (longdouble)1 + lVar16;
  }
  if ((longdouble)local_d8 < lVar15) {
    local_d8 = (float)lVar15;
    (**(code **)(*(int *)this + 0x3c))(this,&local_dc,fVar17,fVar17);
  }
  return;
}

