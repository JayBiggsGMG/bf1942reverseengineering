// Original: handleCollisionObjectVsObject
// Cleaned: handleCollisionObjectVsObject
// Address: 0x0815C230


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::handleCollisionObjectVsObject(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, int, int) */

void __thiscall
dice::bf::GameServer::handleCollisionObjectVsObject
          (GameServer *this,IObject *param_1,IObject *param_2,Vec3 *param_3,Vec3 *param_4,
          Vec3 *param_5,int param_6,int param_7)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  double dVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  ICompositeObject *pIVar10;
  IObject *pIVar11;
  int *piVar12;
  IPlayer *pIVar13;
  undefined4 uVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  longdouble lVar15;
  longdouble lVar16;
  longdouble lVar17;
  longdouble lVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float local_1f4;
  float local_1e8;
  int local_1dc;
  int local_1d8;
  float local_1d0;
  float local_1cc;
  int *local_1c8;
  int *local_1c4;
  IObject *local_1c0;
  int *local_1bc;
  float local_1b4;
  float local_1b0;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_2c = *(float *)param_3;
  local_28 = *(float *)(param_3 + 4);
  local_24 = *(float *)(param_3 + 8);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2c);
  local_3c = *(float *)param_4;
  local_38 = *(float *)(param_4 + 4);
  local_34 = *(float *)(param_4 + 8);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3c);
  local_1b0 = ABS(local_24 * local_34 + local_28 * local_38 + local_2c * local_3c);
  local_1b4 = SQRT(*(float *)(param_3 + 8) * *(float *)(param_3 + 8) +
                   *(float *)(param_3 + 4) * *(float *)(param_3 + 4) +
                   *(float *)param_3 * *(float *)param_3);
  piVar7 = (int *)0x0;
  if (param_2 != (IObject *)0x0) {
    piVar7 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,ref2::world::IID_ICompositeObject);
  }
  while (piVar12 = piVar7, piVar12 != (int *)0x0) {
    local_1bc = (int *)(**(code **)(*piVar12 + 0x28))(piVar12,0xc4a4,0xc4a4,param_2);
    if (local_1bc != (int *)0x0) goto LAB_0815c34b;
    piVar1 = (int *)piVar12[0x14];
    piVar7 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,ref2::world::IID_ICompositeObject,piVar12,piVar12);
    }
  }
  local_1bc = (int *)0x0;
LAB_0815c34b:
  if ((local_1bc == (int *)0x0) ||
     (cVar6 = (**(code **)(*local_1bc + 200))(local_1bc), cVar6 != '\0')) {
    iVar8 = (**(code **)(*ref2::world::materialManager + 0x50))
                      (ref2::world::materialManager,param_6,param_7,local_1b0);
    if (iVar8 == 0) {
      return;
    }
    pfVar9 = (float *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
    Game::playCollisionEffect
              (this,*(float *)param_5 + *pfVar9,*(float *)(param_5 + 4) + pfVar9[1],
               *(float *)(param_5 + 8) + pfVar9[2],iVar8,*(undefined4 *)param_4,
               *(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),local_1b0,local_1b4);
    return;
  }
  pIVar10 = (ICompositeObject *)0x0;
  uVar14 = extraout_ECX;
  if (param_2 != (IObject *)0x0) {
    pIVar10 = (ICompositeObject *)
              (**(code **)(*(int *)param_2 + 8))
                        (param_2,ref2::world::IID_ICompositeObject,piVar12,piVar12);
    uVar14 = extraout_ECX_00;
  }
  local_1c0 = param_2;
  if (pIVar10 != (ICompositeObject *)0x0) {
    local_1c0 = (IObject *)ref2::world::getRootParent(pIVar10);
    uVar14 = extraout_ECX_01;
  }
  pIVar10 = (ICompositeObject *)0x0;
  if (param_1 != (IObject *)0x0) {
    pIVar10 = (ICompositeObject *)
              (**(code **)(*(int *)param_1 + 8))
                        (param_1,ref2::world::IID_ICompositeObject,piVar12,piVar12);
    uVar14 = extraout_ECX_02;
  }
  pIVar11 = param_1;
  if (pIVar10 != (ICompositeObject *)0x0) {
    pIVar11 = (IObject *)ref2::world::getRootParent(pIVar10);
    uVar14 = extraout_ECX_03;
  }
  if (pIVar11 == local_1c0) {
    return;
  }
  piVar7 = (int *)0x0;
  local_1c4 = (int *)0x0;
  local_1c8 = (int *)0x0;
  local_1cc = 0.0;
  local_1d0 = 0.0;
  bVar4 = true;
  if (pIVar11 != (IObject *)0x0) {
    piVar7 = (int *)(**(code **)(*(int *)pIVar11 + 8))
                              (pIVar11,ref2::world::IID_ICompositeObject,param_1,param_1);
    uVar14 = extraout_ECX_04;
  }
  while (piVar7 != (int *)0x0) {
    piVar12 = (int *)(**(code **)(*piVar7 + 8))
                               (piVar7,ref2::world::IID_IPlayerControlObject,uVar14,uVar14);
    if (piVar12 != (int *)0x0) goto LAB_0815c555;
    piVar12 = (int *)piVar7[0x14];
    piVar7 = (int *)0x0;
    uVar14 = extraout_ECX_05;
    if (piVar12 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar12 + 8))(piVar12,ref2::world::IID_ICompositeObject,0,0);
      uVar14 = extraout_ECX_06;
    }
  }
  piVar12 = (int *)0x0;
LAB_0815c555:
  local_1d8 = -1;
  local_1dc = -1;
  if (piVar12 != (int *)0x0) {
    pIVar13 = (IPlayer *)(**(code **)(*piVar12 + 0xc))(piVar12);
    if (pIVar13 == (IPlayer *)0x0) {
      local_1d8 = (**(code **)(*piVar12 + 0x18))(piVar12);
      dVar5 = _mWorldTime;
      if (local_1d8 != -1) {
        lVar17 = (longdouble)(**(code **)(*piVar12 + 0x1c))(piVar12);
        if ((longdouble)dVar5 - lVar17 < (longdouble)_DAT_08674630) {
          pIVar13 = (IPlayer *)
                    (**(code **)(*ref2::world::playerManager + 0x18))
                              (ref2::world::playerManager,local_1d8,piVar12,piVar12);
        }
        else {
          local_1d8 = -1;
        }
      }
      if (pIVar13 == (IPlayer *)0x0) goto LAB_0815c629;
    }
    local_1d8 = (**(code **)(*(int *)pIVar13 + 0x48))(pIVar13);
    iVar8 = getBFPlayer(pIVar13);
    local_1dc = *(int *)(iVar8 + 0x7c);
    piVar7 = (int *)0x0;
    if (local_1c0 != (IObject *)0x0) {
      piVar7 = (int *)(**(code **)(*(int *)local_1c0 + 8))
                                (local_1c0,ref2::world::IID_ICompositeObject,piVar12,piVar12);
    }
    while (piVar12 = piVar7, piVar12 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar12 + 8))
                                (piVar12,ref2::world::IID_IPlayerControlObject,piVar12,piVar12);
      if (piVar7 != (int *)0x0) goto LAB_0815c611;
      piVar1 = (int *)piVar12[0x14];
      piVar7 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar1 + 8))
                                  (piVar1,ref2::world::IID_ICompositeObject,piVar12,piVar12);
      }
    }
    piVar7 = (int *)0x0;
LAB_0815c611:
    iVar8 = (**(code **)(*piVar7 + 0x74))(piVar7);
    if (((iVar8 == local_1dc) && (local_1c8 = *(int **)(param_1 + 0x60), local_1c8 != (int *)0x0))
       && (local_1c4 = *(int **)(param_2 + 0x60), local_1c4 != (int *)0x0)) {
      pfVar9 = (float *)(**(code **)(*local_1c4 + 0x38))(local_1c4);
      fVar19 = *pfVar9;
      fVar20 = pfVar9[1];
      fVar2 = pfVar9[2];
      pfVar9 = (float *)(**(code **)(*local_1c8 + 0x38))(local_1c8);
      local_16c = *(float *)param_3;
      local_168 = *(float *)(param_3 + 4);
      fVar3 = *(float *)(param_3 + 8);
      local_174 = fVar3 * fVar3 + local_16c * local_16c + local_168 * local_168;
      if ((byte)(local_174 < 0.0 | (byte)((ushort)((ushort)NAN(local_174) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_174 == 0.0) << 0xe) >> 8)) == 0x40) {
        local_17c = 0.0;
        local_178 = 0.0;
        local_174 = 0.0;
      }
      else {
        local_174 = (fVar2 * fVar3 + fVar20 * local_168 + fVar19 * local_16c) / local_174;
        local_17c = local_16c * local_174;
        local_178 = local_168 * local_174;
        local_174 = local_174 * fVar3;
      }
      local_164 = fVar3 * fVar3 + local_168 * local_168 + local_16c * local_16c;
      if ((byte)(local_164 < 0.0 | (byte)((ushort)((ushort)NAN(local_164) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_164 == 0.0) << 0xe) >> 8)) == 0x40) {
        local_16c = 0.0;
        local_168 = 0.0;
        local_164 = 0.0;
      }
      else {
        local_164 = (pfVar9[2] * fVar3 + pfVar9[1] * local_168 + *pfVar9 * local_16c) / local_164;
        local_16c = local_16c * local_164;
        local_168 = local_168 * local_164;
        local_164 = local_164 * fVar3;
      }
      local_1cc = SQRT(local_174 * local_174 + local_178 * local_178 + local_17c * local_17c);
      local_1d0 = SQRT(local_164 * local_164 + local_168 * local_168 + local_16c * local_16c);
      bVar4 = false;
      if (local_1d0 < local_1cc) {
        local_1d8 = -1;
        local_1dc = -1;
      }
    }
  }
LAB_0815c629:
  fVar19 = local_1b0 * _DAT_08674bbc;
  fVar20 = _DAT_08665fa8;
  if ((fVar19 <= _DAT_08665fa8) && (fVar20 = fVar19, fVar19 < _DAT_08665fac)) {
    fVar20 = _DAT_08665fac;
  }
  fVar19 = sinf(fVar20);
  lVar15 = (longdouble)(**(code **)(*local_1bc + 0x44))(local_1bc);
  lVar17 = (longdouble)_DAT_0866ebd4;
  piVar7 = local_1bc;
  lVar16 = (longdouble)(**(code **)(*local_1bc + 0x44))(local_1bc);
  local_1e8 = (float)(lVar16 + (longdouble)(float)((lVar17 - lVar15) * (longdouble)fVar19));
  lVar17 = (longdouble)
           (**(code **)(*ref2::world::materialManager + 0x54))(ref2::world::materialManager,param_6)
  ;
  piVar12 = (int *)0x0;
  if (param_1 != (IObject *)0x0) {
    piVar12 = (int *)(**(code **)(*(int *)param_1 + 8))
                               (param_1,ref2::world::IID_ICompositeObject,piVar7,piVar7);
  }
  while (piVar7 = piVar12, piVar7 != (int *)0x0) {
    piVar12 = (int *)(**(code **)(*piVar7 + 0x28))(piVar7,0xc4a4,0xc4a4,param_1);
    if (piVar12 != (int *)0x0) goto LAB_0815c72f;
    piVar1 = (int *)piVar7[0x14];
    piVar12 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar12 = (int *)(**(code **)(*piVar1 + 8))
                                 (piVar1,ref2::world::IID_ICompositeObject,piVar7,piVar7);
    }
  }
  piVar12 = (int *)0x0;
LAB_0815c72f:
  lVar15 = (longdouble)
           (**(code **)(*ref2::world::materialManager + 0x4c))
                     (ref2::world::materialManager,param_6,param_7,piVar12);
  if (piVar12 == (int *)0x0) {
    local_1f4 = 1.0;
  }
  else {
    lVar16 = (longdouble)(**(code **)(*piVar12 + 0x3c))(piVar12);
    local_1f4 = (float)lVar16;
  }
  iVar8 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
  if (iVar8 == ref2::world::CID_BFSoldierTemplate) {
    if (local_1b4 < _DAT_08674bc0) {
      return;
    }
    if (bVar4) {
      piVar7 = *(int **)(param_1 + 0x60);
      if (piVar7 != (int *)0x0) {
        piVar12 = *(int **)(param_2 + 0x60);
        if (piVar12 != (int *)0x0) {
          pfVar9 = (float *)(**(code **)(*piVar12 + 0x38))(piVar12);
          fVar20 = *pfVar9;
          fVar2 = pfVar9[1];
          fVar3 = pfVar9[2];
          pfVar9 = (float *)(**(code **)(*piVar7 + 0x38))(piVar7);
          local_15c = *(float *)param_3;
          local_158 = *(float *)(param_3 + 4);
          fVar19 = *(float *)(param_3 + 8);
          local_174 = fVar19 * fVar19 + local_158 * local_158 + local_15c * local_15c;
          if ((byte)(local_174 < 0.0 | (byte)((ushort)((ushort)NAN(local_174) << 10) >> 8) |
                    (byte)((ushort)((ushort)(local_174 == 0.0) << 0xe) >> 8)) == 0x40) {
            local_17c = 0.0;
            local_178 = 0.0;
            local_174 = 0.0;
          }
          else {
            local_174 = (fVar3 * fVar19 + fVar2 * local_158 + fVar20 * local_15c) / local_174;
            local_17c = local_15c * local_174;
            local_178 = local_158 * local_174;
            local_174 = local_174 * fVar19;
          }
          local_154 = *(float *)(param_3 + 8) * *(float *)(param_3 + 8) +
                      *(float *)(param_3 + 4) * *(float *)(param_3 + 4) +
                      *(float *)param_3 * *(float *)param_3;
          if ((byte)(local_154 < 0.0 | (byte)((ushort)((ushort)NAN(local_154) << 10) >> 8) |
                    (byte)((ushort)((ushort)(local_154 == 0.0) << 0xe) >> 8)) == 0x40) {
            local_15c = 0.0;
            local_158 = 0.0;
            local_154 = 0.0;
          }
          else {
            local_154 = (pfVar9[2] * fVar19 + pfVar9[1] * local_158 + *pfVar9 * local_15c) /
                        local_154;
            local_15c = local_15c * local_154;
            local_158 = local_158 * local_154;
            local_154 = local_154 * fVar19;
          }
          local_1cc = SQRT(local_174 * local_174 + local_178 * local_178 + local_17c * local_17c);
          local_1d0 = SQRT(local_154 * local_154 + local_158 * local_158 + local_15c * local_15c);
        }
        local_1cc = local_1cc - (float)_DAT_08674e88;
        if (local_1cc < 0.0) {
          local_1cc = 0.0;
        }
        local_1b4 = local_1d0 + local_1cc;
      }
    }
    else if ((local_1c8 != (int *)0x0) && (local_1c4 != (int *)0x0)) {
      local_1cc = local_1cc - (float)_DAT_08674e88;
      if (local_1cc < 0.0) {
        local_1cc = 0.0;
      }
      local_1b4 = local_1d0 + local_1cc;
    }
  }
  lVar16 = (longdouble)(**(code **)(*local_1bc + 0x4c))(local_1bc);
  fVar19 = (float)(lVar16 * (longdouble)local_1b4 * (longdouble)local_1b4);
  iVar8 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
  if (iVar8 == ref2::world::CID_BFSoldierTemplate) {
    lVar16 = (longdouble)
             ref2::world::BFSoldier::getDamageDampingFromActiveKitParts((BFSoldier *)param_2);
    lVar18 = (longdouble)(**(code **)(*local_1bc + 0xfc))(local_1bc);
    iVar8 = (**(code **)(*(int *)param_2 + 0x38))(param_2);
    fVar20 = ((float)lVar18 - *(float *)(iVar8 + 4)) - 1.0;
    fVar2 = 1.0;
    if (1.0 <= fVar20) {
      fVar2 = fVar20;
      if (_DAT_08674bc4 <= fVar20) {
        local_1e8 = 1.0;
      }
      else {
        local_1e8 = (fVar20 - 1.0) * (1.0 - local_1e8) + local_1e8;
      }
    }
    fVar20 = fVar2 * (float)lVar16;
    if (fVar2 * (float)lVar16 < 1.0) {
      fVar20 = 1.0;
    }
    if (local_1b4 <= _DAT_086644b4) {
      if (_DAT_0866d614 < local_1b4) {
        local_1e8 = (1.0 - local_1e8) * ((local_1b4 - _DAT_0866d614) / _DAT_08674614) + local_1e8;
      }
    }
    else {
      local_1e8 = 1.0;
    }
    fVar20 = local_1e8 * fVar19 * (float)lVar15 * (float)lVar17 * fVar20 * fVar20;
  }
  else {
    fVar20 = local_1f4 * local_1e8 * fVar19 * (float)lVar15 * (float)lVar17;
  }
  iVar8 = (**(code **)(*ref2::world::materialManager + 0x50))
                    (ref2::world::materialManager,param_6,param_7,local_1b0);
  if (iVar8 != 0) {
    pfVar9 = (float *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
    Game::playCollisionEffect
              (this,*(float *)param_5 + *pfVar9,*(float *)(param_5 + 4) + pfVar9[1],
               *(float *)(param_5 + 8) + pfVar9[2],iVar8,*(undefined4 *)param_4,
               *(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),local_1b0,local_1b4);
  }
  if (1.0 < fVar20) {
    iVar8 = *(int *)this;
    uVar26 = 1;
    uVar25 = 1;
    uVar24 = 0;
    uVar23 = 0;
    uVar22 = 0;
    uVar21 = 0xffffffff;
    uVar14 = (**(code **)(*local_1bc + 0x8c))(local_1bc);
    (**(code **)(iVar8 + 0x15c))
              (this,uVar14,fVar20,local_1d8,local_1dc,uVar21,uVar22,uVar23,uVar24,param_7,uVar25,
               uVar26);
  }
  return;
}

