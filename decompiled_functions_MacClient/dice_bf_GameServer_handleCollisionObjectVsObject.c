/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::handleCollisionObjectVsObject
 * Entry: 003fc114
 * Naming: semantic
 */


/* dice::bf::GameServer::handleCollisionObjectVsObject(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, int, int) */

void __thiscall
dice::bf::GameServer::handleCollisionObjectVsObject
          (GameServer *this,IObject *param_1,IObject *param_2,Vec3 *param_3,Vec3 *param_4,
          Vec3 *param_5,int param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  char cVar20;
  longlong lVar6;
  ulonglong uVar7;
  ICompositeObject *pIVar13;
  ulonglong uVar8;
  IPlayer *pIVar14;
  undefined8 uVar9;
  int iVar15;
  int iVar16;
  float *pfVar17;
  int *piVar18;
  int *piVar19;
  ulonglong uVar21;
  BFSoldier *this_00;
  longlong lVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  int *piVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  
  lVar22 = (longlong)param_7;
  lVar6 = (longlong)param_6;
  uVar21 = (ulonglong)(int)param_2;
  uVar25 = (ulonglong)(int)param_1;
  piVar10 = (int *)FUN_007a44b8(this);
  local_14c = *(float *)((int)param_3 + 4);
  local_150 = *(float *)param_3;
  local_148 = *(float *)((int)param_3 + 8);
  dVar33 = (double)(local_148 * local_148 + local_150 * local_150 + local_14c * local_14c);
  pfVar17 = &ref2::world::IID_IObject;
  dVar29 = (double)_fabs((double)(float)(dVar33 - 1.0));
  if (1.1920929e-07 <= (float)dVar29) {
    dVar29 = (double)_fabs(dVar33);
    if (1.1920929e-07 <= (float)dVar29) {
      dVar29 = (double)_sqrt(dVar33);
      fVar1 = 1.0 / (float)dVar29;
      local_150 = local_150 * fVar1;
      local_14c = local_14c * fVar1;
      local_148 = local_148 * fVar1;
    }
    else {
      local_150 = 0.0;
      local_14c = 0.0;
      local_148 = 0.0;
    }
  }
  local_140 = *(float *)((int)param_4 + 4);
  local_144 = *(float *)param_4;
  local_13c = *(float *)((int)param_4 + 8);
  dVar33 = (double)(local_13c * local_13c + local_144 * local_144 + local_140 * local_140);
  dVar29 = (double)_fabs((double)(float)(dVar33 - 1.0));
  if (1.1920929e-07 <= (float)dVar29) {
    dVar29 = (double)_fabs(dVar33);
    if (1.1920929e-07 <= (float)dVar29) {
      dVar29 = (double)_sqrt(dVar33);
      fVar1 = 1.0 / (float)dVar29;
      local_144 = local_144 * fVar1;
      local_140 = local_140 * fVar1;
      local_13c = local_13c * fVar1;
    }
    else {
      local_144 = 0.0;
      local_140 = 0.0;
      local_13c = 0.0;
    }
  }
  dVar29 = (double)_fabs((double)(local_13c * local_148 +
                                 local_144 * local_150 + local_140 * local_14c));
  dVar34 = (double)(float)dVar29;
  dVar29 = (double)_sqrt((double)(*(float *)((int)param_3 + 8) * *(float *)((int)param_3 + 8) +
                                 *(float *)param_3 * *(float *)param_3 +
                                 *(float *)((int)param_3 + 4) * *(float *)((int)param_3 + 4)));
  dVar33 = (double)(float)dVar29;
  this_00 = (BFSoldier *)uVar21;
  dVar29 = dVar33;
  if ((uVar21 & 0xffffffff) == 0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = (int *)(**(code **)(*(int *)this_00 + 8))(uVar21,*pfVar17);
  }
  fVar1 = *pfVar17;
  fVar2 = *pfVar17;
  lVar23 = 0x10000;
  while (piVar12 != (int *)0x0) {
    piVar11 = (int *)(**(code **)(*piVar12 + 0x20))(piVar12,lVar23 + -0x3b5c,lVar23 + -0x3b5c);
    if (piVar11 != (int *)0x0) goto LAB_003fc3d8;
    piVar12 = (int *)piVar12[0x14];
    if (piVar12 == (int *)0x0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)(**(code **)(*piVar12 + 8))(piVar12,fVar2);
    }
  }
  piVar11 = (int *)0x0;
LAB_003fc3d8:
  if ((piVar11 == (int *)0x0) || (cVar20 = (**(code **)(*piVar11 + 200))(piVar11), cVar20 != '\0'))
  {
    lVar6 = (**(code **)(*ref2::world::materialManager + 0x50))
                      (dVar34,ref2::world::materialManager,lVar6,lVar22);
    if (lVar6 != 0) {
      (**(code **)(*(int *)this_00 + 0x30))(uVar21);
      Game::playCollisionEffect(dVar34,dVar29,piVar10);
    }
  }
  else {
    if ((uVar21 & 0xffffffff) == 0) {
      pIVar13 = (ICompositeObject *)0x0;
    }
    else {
      pIVar13 = (ICompositeObject *)(**(code **)(*(int *)this_00 + 8))(uVar21,fVar1);
    }
    uVar7 = uVar21;
    if (pIVar13 != (ICompositeObject *)0x0) {
      uVar7 = ref2::world::getRootParent(pIVar13);
    }
    piVar12 = (int *)uVar25;
    if ((uVar25 & 0xffffffff) == 0) {
      pIVar13 = (ICompositeObject *)0x0;
    }
    else {
      pIVar13 = (ICompositeObject *)(**(code **)(*piVar12 + 8))(uVar25,fVar1);
    }
    uVar8 = uVar25;
    if (pIVar13 != (ICompositeObject *)0x0) {
      uVar8 = ref2::world::getRootParent(pIVar13);
    }
    if ((uVar8 & 0xffffffff) != (uVar7 & 0xffffffff)) {
      dVar27 = 0.0;
      bVar5 = true;
      piVar26 = (int *)0x0;
      uVar24 = 0;
      dVar31 = dVar27;
      if ((uVar8 & 0xffffffff) == 0) {
        piVar19 = (int *)0x0;
      }
      else {
        piVar19 = (int *)(**(code **)(*(int *)uVar8 + 8))(uVar8,fVar1);
      }
      while (piVar19 != (int *)0x0) {
        piVar18 = (int *)(**(code **)(*piVar19 + 8))(piVar19,&DAT_0000c4c5);
        if (piVar18 != (int *)0x0) goto LAB_003fc5f4;
        piVar19 = (int *)piVar19[0x14];
        if (piVar19 == (int *)0x0) {
          piVar19 = (int *)0x0;
        }
        else {
          piVar19 = (int *)(**(code **)(*piVar19 + 8))(piVar19,fVar1);
        }
      }
      piVar18 = (int *)0x0;
LAB_003fc5f4:
      if (piVar18 != (int *)0x0) {
        pIVar14 = (IPlayer *)(**(code **)(*piVar18 + 0xc))(piVar18);
        if (((pIVar14 == (IPlayer *)0x0) &&
            (uVar9 = (**(code **)(*piVar18 + 0x18))(piVar18), (int)uVar9 != -1)) &&
           (dVar28 = ref2::WorldPref::mWorldTime,
           dVar30 = (double)(**(code **)(*piVar18 + 0x1c))(piVar18), dVar28 - dVar30 < 2.0)) {
          pIVar14 = (IPlayer *)
                    (**(code **)(*ref2::world::playerManager + 0x18))
                              (ref2::world::playerManager,uVar9);
        }
        if (pIVar14 != (IPlayer *)0x0) {
          (**(code **)(*(int *)pIVar14 + 0x48))(pIVar14);
          iVar15 = getBFPlayer(pIVar14);
          iVar15 = *(int *)(iVar15 + 0x8c);
          if ((uVar7 & 0xffffffff) == 0) {
            piVar19 = (int *)0x0;
          }
          else {
            piVar19 = (int *)(**(code **)(*(int *)uVar7 + 8))(uVar7,fVar1);
          }
          while (piVar19 != (int *)0x0) {
            piVar18 = (int *)(**(code **)(*piVar19 + 8))(piVar19,&DAT_0000c4c5);
            if (piVar18 != (int *)0x0) goto LAB_003fc76c;
            piVar19 = (int *)piVar19[0x14];
            if (piVar19 == (int *)0x0) {
              piVar19 = (int *)0x0;
            }
            else {
              piVar19 = (int *)(**(code **)(*piVar19 + 8))(piVar19,fVar1);
            }
          }
          piVar18 = (int *)0x0;
LAB_003fc76c:
          iVar16 = (**(code **)(*piVar18 + 0x74))();
          if (((iVar15 == iVar16) && (uVar24 = (ulonglong)(uint)piVar12[0x18], uVar24 != 0)) &&
             (piVar26 = *(int **)(this_00 + 0x60), piVar26 != (int *)0x0)) {
            pfVar17 = (float *)(**(code **)(*piVar26 + 0x38))();
            fVar2 = *pfVar17;
            fVar3 = pfVar17[1];
            fVar4 = pfVar17[2];
            pfVar17 = (float *)(**(code **)(*(int *)uVar24 + 0x38))(uVar24);
            local_134 = *(float *)((int)param_3 + 4);
            local_138 = *(float *)param_3;
            local_130 = *(float *)((int)param_3 + 8);
            local_124 = local_130 * local_130 + local_138 * local_138 + local_134 * local_134;
            if (local_124 == 0.0) {
              local_138 = 0.0;
              local_134 = 0.0;
              local_130 = 0.0;
              local_12c = 0.0;
              local_128 = 0.0;
              local_124 = 0.0;
            }
            else {
              fVar2 = (fVar4 * local_130 + fVar2 * local_138 + fVar3 * local_134) / local_124;
              local_138 = local_138 * fVar2;
              local_134 = local_134 * fVar2;
              local_130 = local_130 * fVar2;
              local_124 = (pfVar17[2] * *(float *)((int)param_3 + 8) +
                          *pfVar17 * *(float *)param_3 + pfVar17[1] * *(float *)((int)param_3 + 4))
                          / local_124;
              local_12c = *(float *)param_3 * local_124;
              local_128 = *(float *)((int)param_3 + 4) * local_124;
              local_124 = *(float *)((int)param_3 + 8) * local_124;
            }
            dVar31 = (double)_sqrt((double)(local_130 * local_130 +
                                           local_138 * local_138 + local_134 * local_134));
            dVar27 = (double)(float)dVar31;
            dVar31 = (double)_sqrt((double)(local_124 * local_124 +
                                           local_12c * local_12c + local_128 * local_128));
            dVar31 = (double)(float)dVar31;
            bVar5 = false;
          }
        }
      }
      dVar28 = 1000.0;
      dVar30 = (double)(float)(dVar34 * 1.5707963705062866);
      if ((dVar30 <= 1000.0) && (dVar28 = dVar30, dVar30 < -1000.0)) {
        dVar28 = -1000.0;
      }
      dVar28 = (double)_sin(dVar28);
      dVar35 = (double)(float)dVar28;
      dVar28 = (double)(**(code **)(*piVar11 + 0x44))(piVar11);
      dVar30 = (double)(**(code **)(*piVar11 + 0x44))(piVar11);
      dVar30 = (double)(float)(dVar35 * (double)(float)(1.0 - dVar30) + dVar28);
      dVar28 = (double)(**(code **)(*ref2::world::materialManager + 0x54))
                                 (ref2::world::materialManager,lVar6);
      if ((uVar25 & 0xffffffff) == 0) {
        piVar19 = (int *)0x0;
      }
      else {
        piVar19 = (int *)(**(code **)(*piVar12 + 8))(uVar25,fVar1);
      }
      while (piVar19 != (int *)0x0) {
        piVar18 = (int *)(**(code **)(*piVar19 + 0x20))(piVar19,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar18 != (int *)0x0) goto LAB_003fca8c;
        piVar19 = (int *)piVar19[0x14];
        if (piVar19 == (int *)0x0) {
          piVar19 = (int *)0x0;
        }
        else {
          piVar19 = (int *)(**(code **)(*piVar19 + 8))(piVar19,fVar1);
        }
      }
      piVar18 = (int *)0x0;
LAB_003fca8c:
      dVar35 = (double)(**(code **)(*ref2::world::materialManager + 0x4c))
                                 (ref2::world::materialManager,lVar6,lVar22);
      if (piVar18 == (int *)0x0) {
        dVar36 = 1.0;
      }
      else {
        dVar36 = (double)(**(code **)(*piVar18 + 0x3c))(piVar18);
      }
      iVar15 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))();
      if (iVar15 == 0x9493) {
        if (dVar29 < 8.0) goto LAB_003fcfc4;
        if (bVar5) {
          uVar25 = (ulonglong)(uint)piVar12[0x18];
          if (uVar25 != 0) {
            if (*(int **)(this_00 + 0x60) != (int *)0x0) {
              pfVar17 = (float *)(**(code **)(**(int **)(this_00 + 0x60) + 0x38))();
              fVar1 = *pfVar17;
              fVar2 = pfVar17[1];
              fVar3 = pfVar17[2];
              pfVar17 = (float *)(**(code **)(*(int *)uVar25 + 0x38))(uVar25);
              local_134 = *(float *)((int)param_3 + 4);
              local_138 = *(float *)param_3;
              local_130 = *(float *)((int)param_3 + 8);
              local_118 = local_130 * local_130 + local_138 * local_138 + local_134 * local_134;
              if (local_118 == 0.0) {
                local_138 = 0.0;
                local_134 = 0.0;
                local_130 = 0.0;
                local_120 = 0.0;
                local_11c = 0.0;
                local_118 = 0.0;
              }
              else {
                fVar1 = (fVar3 * local_130 + fVar1 * local_138 + fVar2 * local_134) / local_118;
                local_138 = local_138 * fVar1;
                local_134 = local_134 * fVar1;
                local_130 = local_130 * fVar1;
                local_118 = (pfVar17[2] * *(float *)((int)param_3 + 8) +
                            *pfVar17 * *(float *)param_3 + pfVar17[1] * *(float *)((int)param_3 + 4)
                            ) / local_118;
                local_120 = *(float *)param_3 * local_118;
                local_11c = *(float *)((int)param_3 + 4) * local_118;
                local_118 = *(float *)((int)param_3 + 8) * local_118;
              }
              dVar29 = (double)_sqrt((double)(local_130 * local_130 +
                                             local_138 * local_138 + local_134 * local_134));
              dVar27 = (double)(float)dVar29;
              dVar29 = (double)_sqrt((double)(local_118 * local_118 +
                                             local_120 * local_120 + local_11c * local_11c));
              dVar31 = (double)(float)dVar29;
            }
            dVar29 = (double)(float)(dVar27 - 8.0);
            if ((double)(float)(dVar27 - 8.0) < 0.0) {
              dVar29 = 0.0;
            }
            dVar33 = (double)(float)(dVar31 + dVar29);
          }
        }
        else if (((uVar24 & 0xffffffff) != 0) && (piVar26 != (int *)0x0)) {
          dVar29 = (double)(float)(dVar27 - 8.0);
          if ((double)(float)(dVar27 - 8.0) < 0.0) {
            dVar29 = 0.0;
          }
          dVar33 = (double)(float)(dVar31 + dVar29);
        }
      }
      dVar29 = (double)(**(code **)(*piVar11 + 0x4c))(piVar11);
      dVar29 = (double)(float)(dVar33 * (double)(float)(dVar33 * dVar29));
      iVar15 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))();
      if (iVar15 == 0x9493) {
        dVar36 = (double)ref2::world::BFSoldier::getDamageDampingFromActiveKitParts(this_00);
        iVar15 = (**(code **)(*(int *)this_00 + 0x30))(uVar21);
        dVar31 = (double)(**(code **)(*piVar11 + 0xfc))(piVar11);
        dVar32 = (double)((float)(dVar31 - (double)*(float *)(iVar15 + 4)) - 1.0);
        dVar31 = 1.0;
        dVar27 = dVar30;
        if ((1.0 <= dVar32) && (dVar31 = dVar32, dVar27 = 1.0, dVar32 < 2.0)) {
          dVar27 = (double)(float)((double)(float)(1.0 - dVar30) * (double)(float)(dVar32 - 1.0) +
                                  dVar30);
        }
        fVar1 = (float)(dVar31 * dVar36);
        if ((float)(dVar31 * dVar36) < 1.0) {
          fVar1 = 1.0;
        }
        if (dVar33 <= 30.0) {
          if (10.0 < dVar33) {
            dVar27 = (double)(float)((double)(float)(1.0 - dVar27) *
                                     (double)((float)(dVar33 - 10.0) / 20.0) + dVar27);
          }
        }
        else {
          dVar27 = 1.0;
        }
        fVar1 = fVar1 * fVar1 * (float)(dVar28 * (double)(float)(dVar35 * (double)(float)(dVar27 * 
                                                  dVar29)));
      }
      else {
        fVar1 = (float)(dVar28 * (double)(float)(dVar35 * (double)(float)(dVar29 * (double)(float)(
                                                  dVar36 * dVar30))));
      }
      dVar29 = (double)fVar1;
      lVar6 = (**(code **)(*ref2::world::materialManager + 0x50))
                        (dVar34,ref2::world::materialManager,lVar6,lVar22);
      if (lVar6 != 0) {
        (**(code **)(*(int *)this_00 + 0x30))(uVar21);
        Game::playCollisionEffect(dVar34,dVar33,piVar10);
      }
      if (1.0 < dVar29) {
        uVar9 = (**(code **)(*piVar11 + 0x8c))(piVar11);
        (**(code **)(*piVar10 + 0x15c))(dVar29,piVar10,uVar9);
      }
    }
  }
LAB_003fcfc4:
  FUN_007a4504();
  return;
}


