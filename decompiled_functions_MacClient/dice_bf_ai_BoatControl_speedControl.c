/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BoatControl::speedControl
 * Entry: 0062c130
 * Naming: semantic
 */


/* dice::bf::ai::BoatControl::speedControl(dice::bf::ai::Information*, dice::ref2::Vec2 const&,
   float, float, dice::bf::ai::BAPAMoveTo*, float, dice::ref2::io::PlayerInput*, float) */

void dice::bf::ai::BoatControl::speedControl
               (Information *param_1,Vec2 *param_2,float param_3,float param_4,BAPAMoveTo *param_5,
               float param_6,PlayerInput *param_7,float param_8)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  int *piVar6;
  longlong lVar7;
  float *pfVar9;
  int iVar10;
  undefined8 uVar8;
  Pos3 *pPVar11;
  int iVar12;
  undefined4 *puVar13;
  char cVar15;
  int iVar14;
  longlong lVar16;
  ulonglong uVar17;
  int in_r7;
  float *in_r9;
  uint uVar18;
  int *piVar19;
  double extraout_f1;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  float local_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 auStack_80 [128];
  
  dVar26 = (double)param_8;
  dVar22 = (double)param_6;
  dVar23 = (double)param_4;
  lVar16 = (longlong)(int)param_2;
  lVar7 = FUN_007a44c0((double)param_3,param_1,lVar16,param_5,param_7);
  piVar4 = (int *)lVar7;
  if (lVar7 == -0x24) {
    piVar19 = (int *)0x0;
  }
  else {
    piVar19 = (int *)piVar4[0xb];
  }
  dVar25 = extraout_f1;
  dVar20 = (double)(**(code **)(*piVar19 + 0x1c))(piVar19);
  (**(code **)(*piVar19 + 0x14))(piVar19);
  pfVar9 = (float *)(**(code **)(*piVar19 + 0x18))(piVar19);
  iVar10 = (**(code **)(*piVar4 + 0x28))(lVar7);
  dVar27 = (double)(pfVar9[2] * *(float *)(iVar10 + 0x18) +
                   *pfVar9 * *(float *)(iVar10 + 0x10) + pfVar9[1] * *(float *)(iVar10 + 0x14));
  if (piVar19 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    local_a8 = 0.0;
    local_a4 = 0.0;
    local_a0 = 0.0;
    fStack_9c = 0.0;
    local_98 = 0.0;
    local_94 = 0.0;
    pPVar11 = (Pos3 *)(**(code **)(*piVar4 + 0x1c))(lVar7);
    ref2::pos3ToPos2XZ(pPVar11,(Pos2 *)&local_a8);
    (**(code **)(*piVar4 + 0x2c))(auStack_80,lVar7);
    ref2::vec3ToVec2XZ(auStack_80,(Vec2 *)&local_a0);
    pfVar9 = (float *)ref2::getNormal((Vec2 *)&local_a0,(Vec2 *)&local_98);
    dVar24 = (double)(*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1]);
    dVar21 = (double)_fabs((double)(float)(dVar24 - 1.0));
    if (1.1920929e-07 <= (float)dVar21) {
      dVar21 = (double)_fabs(dVar24);
      if (1.4210855e-14 <= (float)dVar21) {
        dVar21 = (double)_sqrt(dVar24);
        *pfVar9 = *pfVar9 * (1.0 / (float)dVar21);
        pfVar9[1] = pfVar9[1] * (1.0 / (float)dVar21);
      }
      else {
        *pfVar9 = 0.0;
        pfVar9[1] = 0.0;
      }
    }
    iVar10 = (**(code **)(**(int **)(piVar19[1] + 0x20) + 0x98))(*(int **)(piVar19[1] + 0x20),2);
    iVar10 = (**(code **)(*IAIPathfinding::instance + 0xac))
                       (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar10 + 0x14) + 4));
    iVar10 = *(int *)(&DAT_0000c4a4 + iVar10);
    iVar12 = (**(code **)(*piVar4 + 0x1c))(lVar7);
    dVar21 = (double)*(float *)(iVar12 + 8);
    puVar13 = (undefined4 *)(**(code **)(*piVar4 + 0x1c))(lVar7);
    local_90 = *puVar13;
    local_84 = (float)dVar21;
    local_8c = (float)dVar21;
    local_88 = local_90;
    iVar12 = (**(code **)(**(int **)(piVar19[1] + 0x20) + 0x98))(*(int **)(piVar19[1] + 0x20),2);
    cVar15 = (**(code **)(*IAIPathfinding::instance + 0x78))
                       (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar12 + 0x14) + 4),
                        &local_90);
    iVar12 = iVar10;
    if (cVar15 != '\0') {
      iVar12 = (**(code **)(**(int **)(piVar19[1] + 0x20) + 0x98))(*(int **)(piVar19[1] + 0x20),2);
      piVar6 = IAIPathfinding::instance;
      uVar3 = *(undefined4 *)(*(int *)(iVar12 + 0x14) + 4);
      uVar8 = (**(code **)(*piVar4 + 0x1c))(lVar7);
      iVar12 = (**(code **)(*piVar6 + 0xb0))(piVar6,uVar3,uVar8);
    }
    dVar21 = (double)_fabs(dVar23);
    dVar21 = (double)(float)dVar21;
    (**(code **)(*(int *)piVar4[8] + 0xb4))();
    if ((dVar25 == 0.0) || ((*(int *)(in_r7 + 0x60) == 0 && (0.5235987901687622 < dVar21)))) {
      fVar1 = ((float *)lVar16)[1];
      fVar2 = *(float *)lVar16;
      dVar26 = (double)(local_a0 * fVar2 + fStack_9c * fVar1);
      dVar22 = (double)(local_98 * fVar2 + local_94 * fVar1);
      dVar23 = dVar22;
      if (dVar26 <= 0.0) {
        if (dVar22 <= 0.0) {
          dVar23 = 0.0;
          if (dVar22 < 0.0) {
            dVar23 = -1.0;
          }
        }
        else {
          dVar23 = 1.0;
        }
      }
      pfVar9 = (float *)(**(code **)(*piVar19 + 0x14))(piVar19);
      iVar10 = (**(code **)(*piVar4 + 0x28))(lVar7);
      dVar22 = (double)(*(float *)(iVar10 + 0x28) * pfVar9[2] +
                       *(float *)(iVar10 + 0x20) * *pfVar9 + *(float *)(iVar10 + 0x24) * pfVar9[1]);
      if (((uint)in_r9[0x38] & 1) != 0) {
        *in_r9 = 0.0;
      }
      uVar18 = (uint)in_r9[0x38] & 8;
      if (((uint)in_r9[0x38] & 8) == 0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = in_r9[3];
      }
      dVar25 = (double)fVar1;
      if (dVar26 <= 0.9959999918937683) {
        dVar26 = (double)_fabs(dVar22);
        if ((float)dVar26 <= 3.0) {
          dVar26 = (double)_fabs(dVar25);
          if ((float)dVar26 != 1.0) {
            dVar25 = 1.0;
            if ((dVar22 <= 0.0) && (dVar25 = 0.0, dVar22 < 0.0)) {
              dVar25 = -1.0;
            }
          }
          if (uVar18 != 0) {
            in_r9[3] = (float)dVar25;
          }
        }
        else {
          fVar1 = 0.0;
          if (dVar22 <= 0.0) {
            if (dVar22 < 0.0) {
              fVar1 = -1.0;
            }
          }
          else {
            fVar1 = 1.0;
          }
          if (uVar18 != 0) {
            in_r9[3] = -fVar1;
          }
        }
        dVar26 = 0.0;
        if (dVar23 <= 0.0) {
          if (dVar23 < 0.0) {
            dVar26 = -1.0;
          }
        }
        else {
          dVar26 = 1.0;
        }
        dVar23 = 0.0;
        if (dVar22 <= 0.0) {
          if (dVar22 < 0.0) {
            dVar23 = -1.0;
          }
        }
        else {
          dVar23 = 1.0;
        }
        if (((uint)in_r9[0x38] & 1) != 0) {
          *in_r9 = (float)(dVar23 * dVar26);
        }
      }
      else {
        dVar23 = (double)_fabs(dVar22);
        fVar1 = (float)dVar23;
        fVar2 = 1.0;
        if (fVar1 <= 1.0) {
          if (fVar1 <= 0.03) {
            if (uVar18 != 0) {
              in_r9[3] = 0.0;
            }
          }
          else {
            dVar23 = (double)_log10((double)(fVar1 * 9.0 + 1.0));
            fVar1 = 0.0;
            if (dVar22 <= 0.0) {
              if (dVar22 < 0.0) {
                fVar1 = -1.0;
              }
            }
            else {
              fVar1 = 1.0;
            }
            if (((uint)in_r9[0x38] & 8) != 0) {
              in_r9[3] = -fVar1 * (float)dVar23;
            }
          }
        }
        else {
          if ((dVar22 <= 0.0) && (fVar2 = 0.0, dVar22 < 0.0)) {
            fVar2 = -1.0;
          }
          if (uVar18 != 0) {
            in_r9[3] = -fVar2;
          }
        }
      }
      uVar8 = 1;
    }
    else {
      if (dVar25 != dVar26) {
        dVar23 = (double)(float)(dVar23 * -1.0);
      }
      iVar14 = (**(code **)(**(int **)(piVar19[1] + 0x20) + 0x98))(*(int **)(piVar19[1] + 0x20),2);
      dVar26 = (double)*(float *)(*(int *)(iVar14 + 0x14) + 8);
      if (iVar10 < iVar12) {
        if (iVar10 + 1 < iVar12) {
          if (dVar21 <= 0.8726646304130554) {
            if (0.5235987901687622 < dVar21) {
              dVar26 = (double)(float)(dVar26 * 0.800000011920929);
            }
          }
          else {
            dVar26 = (double)(float)(dVar26 * 0.6000000238418579);
          }
        }
        else if (dVar21 <= 0.8726646304130554) {
          if (0.2617993950843811 < dVar21) {
            dVar26 = (double)(float)(dVar26 * 0.6000000238418579);
          }
        }
        else {
          dVar26 = (double)(float)(dVar26 * 0.4000000059604645);
        }
      }
      else if (dVar21 <= 0.5235987901687622) {
        if (dVar21 <= 0.2617993950843811) {
          if (dVar21 <= 0.03490658476948738) {
            dVar26 = (double)(float)(dVar26 * 0.4000000059604645);
          }
          else {
            dVar26 = (double)(float)(dVar26 * 0.5);
          }
        }
        else {
          dVar26 = (double)(float)(dVar26 * 0.4000000059604645);
        }
      }
      else {
        dVar26 = (double)(float)(dVar26 * 0.30000001192092896);
      }
      if (dVar22 < dVar26) {
        dVar26 = dVar22;
      }
      dVar22 = (double)(float)(dVar26 * dVar25);
      if (lVar7 == -0x24) {
        iVar10 = 0;
      }
      else {
        iVar10 = piVar4[0xe];
      }
      piVar4 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
      pfVar9 = (float *)(**(code **)(*piVar4 + 0x98))(piVar4,5);
      uVar18 = *(uint *)((int)pfVar9[2] + 0x50);
      if (uVar18 < 0x37) {
        uVar17 = 1;
        pfVar9 = (float *)FUN_007a4828(0,1,uVar18);
        bVar5 = ((uint)in_r9[0x38] & uVar17) != 0 || ((uint)in_r9[0x37] & (uint)pfVar9) != 0;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        fVar1 = in_r9[uVar18];
      }
      else {
        fVar1 = 0.0;
      }
      simpleReg((float)(dVar22 - dVar20),(float)((double)*(float *)(in_r7 + 0x54) - dVar20),1.0,
                pfVar9);
      dVar22 = -1.5707963705062866;
      if ((-1.5707963705062866 <= dVar23) && (dVar22 = dVar23, 1.5707963705062866 < dVar23)) {
        dVar22 = 1.5707963705062866;
      }
      dVar23 = 1000.0;
      if ((dVar22 <= 1000.0) && (dVar23 = dVar22, dVar22 < -1000.0)) {
        dVar23 = -1000.0;
      }
      dVar22 = (double)_sin(dVar23);
      dVar23 = -1.0;
      if ((-1.0 <= dVar27) && (dVar23 = dVar27, 1.0 < dVar27)) {
        dVar23 = 1.0;
      }
      dVar26 = -1.0;
      dVar23 = -(double)(float)(dVar23 * 0.10000000149011612 - (double)(float)dVar22);
      if ((-1.0 <= dVar23) && (dVar26 = dVar23, 1.0 < dVar23)) {
        dVar26 = 1.0;
      }
      *(ulonglong *)(in_r7 + 0x58) = CONCAT44(local_a0,fStack_9c);
      *(float *)(in_r7 + 0x54) = (float)dVar20;
      dVar23 = (double)_fabs(dVar26);
      dVar23 = (double)_log10((double)((float)dVar23 * 9.0 + 1.0));
      fVar2 = 0.0;
      if (dVar26 <= 0.0) {
        if (dVar26 < 0.0) {
          fVar2 = -1.0;
        }
      }
      else {
        fVar2 = 1.0;
      }
      if (((uint)in_r9[0x38] & 1) != 0) {
        *in_r9 = fVar2 * (float)dVar23;
      }
      if (((uint)in_r9[0x38] & 8) != 0) {
        in_r9[3] = fVar1;
      }
      uVar8 = 1;
    }
  }
  FUN_007a450c(uVar8);
  return;
}


