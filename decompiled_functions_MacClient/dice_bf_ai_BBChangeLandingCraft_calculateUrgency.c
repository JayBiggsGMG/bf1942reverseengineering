/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChangeLandingCraft::calculateUrgency
 * Entry: 006beadc
 * Naming: semantic
 */


/* dice::bf::ai::BBChangeLandingCraft::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBChangeLandingCraft::calculateUrgency
               (undefined8 param_1,BotMain *param_2,ulonglong param_3)

{
  float fVar1;
  ulonglong uVar2;
  uint *puVar3;
  uint uVar4;
  AIRadio *pAVar5;
  AILandingZoneManager *this;
  ulonglong uVar6;
  longlong lVar7;
  int iVar15;
  int iVar16;
  undefined1 uVar24;
  undefined8 uVar8;
  ulonglong uVar9;
  char cVar25;
  int *piVar17;
  undefined8 uVar10;
  undefined8 uVar11;
  int *piVar18;
  ulonglong uVar12;
  AIObjectUnit *this_00;
  undefined8 uVar13;
  int *piVar19;
  ulonglong uVar14;
  float *pfVar20;
  Pos3 *pPVar21;
  uint uVar22;
  AIPlayer *this_01;
  AIObjectPhysical *this_02;
  int iVar23;
  int *piVar26;
  ulonglong uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double in_f23;
  double in_f24;
  double in_f25;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double in_f31;
  undefined4 local_e0;
  undefined1 auStack_dc [4];
  undefined4 local_d8;
  undefined1 *local_d4;
  float local_d0;
  float local_cc;
  __list_deleter<unsigned_int,std::allocator<unsigned_int>> a_Stack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  
  iVar15 = FUN_007a44b4();
  piVar26 = SUB84(_param_2,0);
  if ((param_3 & 0xff) == 0) {
    dVar33 = 0.0;
    iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
    *(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4) = (float)dVar33;
    uVar24 = (**(code **)(**(int **)(iVar15 + 0xc) + 4))
                       (*(int **)(iVar15 + 0xc),(undefined8)_param_2);
    iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
    *(undefined1 *)(*(int *)(iVar15 + 0x24) + iVar16) = uVar24;
    (**(code **)(**(int **)(iVar15 + 0xc) + 8))(*(int **)(iVar15 + 0xc),(undefined8)_param_2);
    iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
    dVar33 = (double)*(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4);
  }
  else {
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter(a_Stack_c8);
    dVar33 = (double)(**(code **)(*piVar26 + 0x168))((undefined8)_param_2);
    if (dVar33 <= 0.0) {
      dVar33 = (double)(**(code **)(*piVar26 + 0x16c))((undefined8)_param_2);
      if (dVar33 <= 0.0) {
        dVar28 = 0.5;
        dVar33 = dVar28;
      }
      else {
        dVar28 = 1.0;
        dVar33 = 0.0;
      }
    }
    else {
      dVar33 = (double)(**(code **)(*piVar26 + 0x16c))((undefined8)_param_2);
      dVar28 = 0.0;
      if (dVar33 <= 0.0) {
        dVar33 = 1.0;
      }
      else {
        dVar33 = (double)(**(code **)(*piVar26 + 0x168))((undefined8)_param_2);
        dVar28 = (double)(**(code **)(*piVar26 + 0x16c))((undefined8)_param_2);
        dVar34 = (double)(float)(dVar28 + dVar33);
        dVar33 = (double)(**(code **)(*piVar26 + 0x16c))((undefined8)_param_2);
        dVar28 = (double)(float)(dVar33 / dVar34);
        dVar33 = (double)(**(code **)(*piVar26 + 0x168))((undefined8)_param_2);
        dVar33 = (double)(float)(dVar33 / dVar34);
      }
    }
    uVar8 = (**(code **)(*piVar26 + 0xd8))((undefined8)_param_2);
    uVar9 = (**(code **)(*piVar26 + 0xd0))((undefined8)_param_2);
    if (((uVar9 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      uVar27 = 0;
    }
    else {
      uVar27 = (ulonglong)*puVar3;
    }
    cVar25 = (**(code **)(*piVar26 + 0x74))((undefined8)_param_2,*(undefined1 *)(iVar15 + 4));
    if (((cVar25 == '\0') ||
        (cVar25 = (**(code **)(*piVar26 + 0x70))((undefined8)_param_2), cVar25 == '\0')) ||
       (piVar17 = (int *)(**(code **)(*piVar26 + 0x50))
                                   ((undefined8)_param_2,*(undefined1 *)(iVar15 + 4)), *piVar17 != 0
       )) {
      fVar1 = 1.0;
    }
    else {
      iVar16 = (**(code **)(*piVar26 + 0xe4))((undefined8)_param_2);
      fVar1 = *(float *)(iVar16 + 8);
    }
    dVar34 = (double)fVar1;
    uVar10 = (**(code **)(*IAIEnvironment::instance + 0x3c))
                       (IAIEnvironment::instance,(undefined8)_param_2);
    uVar11 = (**(code **)(*IAIEnvironment::instance + 0x38))
                       (IAIEnvironment::instance,(undefined8)_param_2);
    piVar17 = (int *)uVar27;
    cVar25 = (**(code **)(*(int *)piVar17[8] + 0x6c))();
    if (cVar25 == '\0') {
      iVar16 = (**(code **)(*(int *)piVar17[8] + 0x8c))();
      if (iVar16 == 0) {
        uVar12 = 0xffffffffffffffff;
      }
      else {
        piVar18 = (int *)(**(code **)(*(int *)piVar17[8] + 0x8c))();
        uVar12 = (**(code **)(*piVar18 + 0x58))(piVar18,uVar8);
      }
      if (((uVar12 & 0xffff) == 0) ||
         (puVar3 = (uint *)(*informationManager + (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
        uVar12 = 0;
      }
      else {
        uVar12 = (ulonglong)*puVar3;
      }
      if (uVar12 == 0xffffffffffffffdc) {
        iVar16 = 0;
      }
      else {
        iVar16 = *(int *)((int)uVar12 + 0x30);
      }
      piVar18 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
      this_00 = (AIObjectUnit *)(**(code **)(*piVar18 + 0x98))(piVar18,3);
      cVar25 = AIObjectUnit::isOccupied(this_00);
      if (cVar25 == '\0') {
        uVar22 = piVar17[1];
        if ((uVar22 & 0x40) == 0) {
          if ((uVar22 & 0x20) == 0) {
            if ((uVar22 & 0x10) != 0) {
              in_f24 = 0.25;
              in_f23 = 1.5;
              in_f25 = in_f24;
            }
          }
          else {
            in_f24 = 0.25;
            in_f23 = 1.0;
            in_f25 = in_f24;
          }
        }
        else {
          in_f23 = 1.0;
          in_f24 = 0.25;
          in_f25 = 0.5;
        }
      }
      else {
        in_f23 = 0.25;
        in_f24 = in_f23;
        in_f25 = 1.0;
      }
    }
    else {
      in_f23 = 1.0;
      uVar12 = uVar27;
      in_f24 = 0.25;
      in_f25 = in_f23;
    }
    pAVar5 = AIRadio::m_instance;
    if ((piVar17[1] & 0x40U) == 0) {
      uVar13 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
      dVar29 = (double)AIRadio::getMessageStrength(pAVar5,0x2a,uVar13);
    }
    else {
      uVar13 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
      dVar29 = (double)AIRadio::getMessageStrength(pAVar5,0x35,uVar13);
    }
    dVar32 = (double)(float)(1.0 - dVar29);
    piVar18 = (int *)uVar12;
    dVar29 = 0.0;
    local_e0 = (**(code **)(*(int *)piVar18[8] + 0x88))();
    iVar16 = (**(code **)(*(int *)piVar17[8] + 0x8c))();
    uVar6 = uVar12;
    if (iVar16 == 0) {
      uVar14 = 0xffffffffffffffff;
    }
    else {
      piVar19 = (int *)(**(code **)(*(int *)piVar17[8] + 0x8c))();
      uVar14 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar8);
    }
    while (uVar6 != 0) {
      lVar7 = LZCOUNT((int)uVar6 - (int)piVar17);
      uVar2 = (ulonglong)(lVar7 << 0x20) >> 0x25;
      dVar30 = (double)calculateVehicleUrgency
                                 (dVar28,dVar33,(undefined8)_param_2,uVar6,uVar11,uVar10,
                                  (ulonglong)(LZCOUNT((uint)lVar7 >> 5) << 0x20) >> 0x25,uVar27);
      dVar31 = in_f25;
      if ((uVar2 == 0) &&
         (cVar25 = (**(code **)(**(int **)((int)uVar6 + 0x20) + 0x6c))(), in_f25 = in_f24,
         cVar25 != '\0')) {
        in_f25 = in_f23;
      }
      dVar30 = (double)(float)((double)(float)((double)(float)(dVar30 * in_f25) * dVar34) * dVar32);
      if (uVar2 != 0) {
        in_f31 = dVar30;
      }
      if (dVar29 < dVar30) {
        uVar9 = uVar14;
        dVar29 = dVar30;
      }
      piVar19 = (int *)(**(code **)(*(int *)piVar18[8] + 0x78))((int *)piVar18[8],&local_e0);
      if (piVar19 == (int *)0x0) {
        uVar14 = 0xffffffffffffffff;
      }
      else {
        uVar14 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar8);
      }
      in_f25 = dVar31;
      if (((uVar14 & 0xffff) == 0) ||
         (puVar3 = (uint *)(*informationManager + (int)(((uVar14 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar14 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
        uVar6 = 0;
      }
      else {
        uVar6 = (ulonglong)*puVar3;
      }
    }
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    uVar4 = (uint)piVar18[1] >> 4 & 1;
    pfVar20 = (float *)(**(code **)(*piVar17 + 0x1c))(uVar27);
    this = AILandingZoneManager::m_instance;
    pPVar21 = (Pos3 *)(**(code **)(*piVar18 + 0x1c))(uVar12);
    uVar22 = AILandingZoneManager::isInsideLandingZone(this,pPVar21);
    if (uVar4 == 0) {
      if ((uVar22 & 0xff) != 0) {
        uVar22 = piVar18[4] & 1;
      }
      if ((uVar22 & 0xff) != 0) {
        if (uVar12 == 0xffffffffffffffdc) {
          piVar19 = (int *)0x0;
        }
        else {
          piVar19 = (int *)piVar18[9];
        }
        uVar22 = (**(code **)(*piVar19 + 0x4c))(piVar19,&local_bc);
      }
    }
    if ((uVar22 & 0xff) != 0) {
      if (uVar12 == 0xffffffffffffffdc) {
        piVar19 = (int *)0x0;
      }
      else {
        piVar19 = (int *)piVar18[0xb];
      }
      if (uVar4 == 0) {
        dVar33 = (double)(**(code **)(*piVar19 + 0x1c))();
        uVar22 = ((uint)(byte)((dVar33 < 2.0) << 3) << 0x1c) >> 0x1f;
      }
      uVar8 = (**(code **)(*piVar26 + 0xd8))((undefined8)_param_2);
      this_01 = (AIPlayer *)(**(code **)(*piVar26 + 0xb4))((undefined8)_param_2);
      piVar19 = (int *)AIPlayer::getSoldier(this_01);
      uVar27 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar8);
      if (((uVar27 & 0xffff) == 0) ||
         (puVar3 = (uint *)(*informationManager + (int)(((uVar27 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar27 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
        uVar27 = 0;
      }
      else {
        uVar27 = (ulonglong)*puVar3;
      }
      if ((((uVar22 & 0xff) != 0) && (uVar27 != 0)) && ((*(uint *)((int)uVar27 + 0x10) & 4) != 0)) {
        if (uVar27 == 0xffffffffffffffdc) {
          iVar16 = 0;
        }
        else {
          iVar16 = *(int *)((int)uVar27 + 0x2c);
        }
        local_d0 = 0.0;
        local_cc = 0.0;
        local_9c = pfVar20[2];
        local_a0 = pfVar20[1];
        local_a4 = *pfVar20;
        ref2::vec3ToVec2XZ((Vec3 *)&local_a4,(Vec2 *)&local_d0);
        piVar19 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
        iVar16 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
        uVar22 = (**(code **)(*IAIPathfinding::instance + 0x78))
                           (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar16 + 0x14) + 4),
                            &local_d0);
      }
    }
    piVar19 = IAIEnvironment::instance;
    if ((uVar4 == 0) && ((piVar18[1] & 0x400000U) == 0)) {
      local_b0 = 0.0;
      local_ac = 0.0;
      local_a8 = 0.0;
      dVar33 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                                 ((double)*pfVar20,(double)pfVar20[2],IAIEnvironment::instance);
      dVar28 = (double)(float)(dVar33 + 2.0);
      dVar33 = (double)(**(code **)(*piVar19 + 0xb4))((double)*pfVar20,(double)pfVar20[2],piVar19);
      if (dVar33 <= dVar28) {
        (**(code **)(*piVar19 + 0xa8))((double)*pfVar20,(double)pfVar20[2],piVar19);
        uVar4 = uVar22 & 0xff;
        uVar22 = 1;
        if ((uVar4 == 0) &&
           (iVar16 = (**(code **)(*piVar18 + 0x28))(uVar12),
           0.7071 <= *(float *)(iVar16 + 0x18) * local_a8 +
                     *(float *)(iVar16 + 0x10) * local_b0 + *(float *)(iVar16 + 0x14) * local_ac)) {
          uVar22 = 0;
        }
      }
      else {
        (**(code **)(*piVar19 + 0xa8))((double)*pfVar20,(double)pfVar20[2],piVar19);
        uVar4 = uVar22 & 0xff;
        uVar22 = 1;
        if ((uVar4 == 0) &&
           (iVar16 = (**(code **)(*piVar18 + 0x28))(uVar12), 0.7071 <= *(float *)(iVar16 + 0x14))) {
          uVar22 = 0;
        }
      }
    }
    if ((uVar22 & 0xff) == 0) {
      uVar27 = (**(code **)(*piVar26 + 0xd0))((undefined8)_param_2);
      if ((uVar9 & 0xffffffff) == (uVar27 & 0xffffffff)) {
        uVar24 = (**(code **)(**(int **)(iVar15 + 0xc) + 4))
                           (*(int **)(iVar15 + 0xc),(undefined8)_param_2);
        iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
        *(undefined1 *)(*(int *)(iVar15 + 0x24) + iVar16) = uVar24;
        (**(code **)(**(int **)(iVar15 + 0xc) + 8))(*(int **)(iVar15 + 0xc),(undefined8)_param_2);
        iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
        *(undefined4 *)(*(int *)(iVar15 + 8) + iVar16 * 4) = 0xffffffff;
        dVar33 = 0.0;
        iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
        *(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4) = (float)dVar33;
      }
      else {
        iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
        uVar27 = (ulonglong)*(uint *)(*(int *)(iVar15 + 8) + iVar16 * 4);
        iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
        *(byte *)(*(int *)(iVar15 + 0x24) + iVar16) =
             (byte)((byte)(uVar27 - uVar9 >> 0x18) | (byte)(uVar9 - uVar27 >> 0x18)) >> 7;
        iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
        *(int *)(*(int *)(iVar15 + 8) + iVar16 * 4) = (int)uVar9;
        BBPChangeLandingCraft::init
                  (*(BBPChangeLandingCraft **)(iVar15 + 0xc),uVar9,1,(undefined8)_param_2);
        iVar16 = (**(code **)(*piVar26 + 0xd0))((undefined8)_param_2);
        iVar23 = (**(code **)(*piVar26 + 0x18c))((undefined8)_param_2);
        if (iVar23 == iVar16) {
          dVar33 = 6.0;
          iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
          *(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4) = (float)dVar33;
        }
        else if (in_f31 <= 0.0) {
          dVar33 = (double)DecleiningSlopeCurve::calculate((float)(dVar29 * 0.5));
          dVar33 = (double)(float)(dVar33 * 4.0);
          iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
          *(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4) = (float)dVar33;
        }
        else {
          dVar33 = (double)DecleiningSlopeCurve::calculate
                                     ((float)((double)(float)(dVar29 * 0.5) / in_f31));
          dVar33 = (double)(float)(dVar33 * 4.0);
          iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
          *(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4) = (float)dVar33;
        }
      }
    }
    else {
      iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
      uVar27 = (ulonglong)*(uint *)(*(int *)(iVar15 + 8) + iVar16 * 4);
      iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
      *(byte *)(*(int *)(iVar15 + 0x24) + iVar16) =
           (byte)((byte)(-1 - uVar27 >> 0x18) | (byte)(uVar27 + 1 >> 0x18)) >> 7;
      iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
      *(undefined4 *)(*(int *)(iVar15 + 8) + iVar16 * 4) = 0xffffffff;
      BBPChangeLandingCraft::init
                (*(BBPChangeLandingCraft **)(iVar15 + 0xc),uVar9,0,(undefined8)_param_2);
      this_02 = (AIObjectPhysical *)(**(code **)(*(int *)piVar18[8] + 0x98))((int *)piVar18[8],1);
      BotMain::resetAllControls(_param_2,1,1,1);
      if (((ulonglong)(LZCOUNT((int)piVar18 - (int)piVar17) << 0x20) >> 0x25 != 0) &&
         (cVar25 = AIObjectPhysical::hasPhysicsEnabled(this_02), cVar25 != '\0')) {
        iVar16 = (**(code **)(*piVar26 + 0xd8))((undefined8)_param_2);
        AIObjectPhysical::disablePhysics(this_02,iVar16);
      }
      dVar33 = 4.0;
      iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
      *(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4) = (float)dVar33;
    }
    iVar16 = (**(code **)(*piVar26 + 0xe0))((undefined8)_param_2);
    local_d4 = auStack_c4;
    dVar33 = (double)*(float *)(*(int *)(iVar15 + 0x1c) + iVar16 * 4);
    local_d8 = local_c0;
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
              (auStack_dc,a_Stack_c8,&local_d8,&local_d4);
  }
  FUN_007a4500(dVar33);
  return;
}


