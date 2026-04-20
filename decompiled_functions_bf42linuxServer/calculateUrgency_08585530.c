// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08585530


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBTakeCover3d::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBTakeCover3d::calculateUrgency
          (BBTakeCover3d *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  longdouble lVar5;
  float fVar6;
  float fVar7;
  AIRadio *pAVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  float *pfVar18;
  int *piVar19;
  undefined4 *puVar20;
  int iVar21;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *piVar22;
  int *piVar23;
  ushort uVar24;
  longdouble lVar25;
  longdouble lVar26;
  int *local_2ec;
  float local_2e4;
  int *local_19c;
  float local_9c;
  float local_98;
  float local_94;
  
  if (param_2) {
    piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x88))(param_1);
    iVar10 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    piVar23 = informationManager;
    uVar12 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar12 & 0xffff) == 0) ||
       (iVar13 = *piVar23 + (uVar12 & 0xffff) * 8, (uint)*(ushort *)(iVar13 + -2) != uVar12 >> 0x10)
       ) {
      piVar23 = (int *)0x0;
    }
    else {
      piVar23 = *(int **)(iVar13 + -8);
    }
    iVar13 = (**(code **)(*piVar23 + 0x28))(piVar23);
    fVar1 = *(float *)(iVar13 + 0x20);
    fVar2 = *(float *)(iVar13 + 0x24);
    fVar3 = *(float *)(iVar13 + 0x28);
    pfVar14 = (float *)(**(code **)(*piVar23 + 0x1c))(piVar23);
    piVar15 = (int *)(**(code **)(*IAIEnvironment::instance + 8))(IAIEnvironment::instance,param_1);
    pAVar8 = AIRadio::m_instance;
    uVar16 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar25 = (longdouble)AIRadio::getMessageStrength(pAVar8,0x34,uVar16);
    iVar13 = 0;
    lVar5 = (longdouble)_DAT_0866ebd4;
    for (puVar20 = *(undefined4 **)*piVar11; puVar20 != (undefined4 *)*piVar11;
        puVar20 = (undefined4 *)*puVar20) {
      iVar13 = iVar13 + 1;
    }
    if (iVar13 == 0) {
      iVar13 = 0;
      for (puVar20 = *(undefined4 **)*piVar15; puVar20 != (undefined4 *)*piVar15;
          puVar20 = (undefined4 *)*puVar20) {
        iVar13 = iVar13 + 1;
      }
      if (iVar13 == 0) {
        return (longdouble)(float)(lVar25 + lVar5);
      }
    }
    local_2e4 = 0.0;
    local_2ec = (int *)0x0;
    (**(code **)(*piVar23 + 0x1c))(piVar23);
    piVar22 = (int *)0x0;
    if (piVar23 != (int *)0xffffffdc) {
      piVar22 = (int *)piVar23[9];
    }
    piVar17 = (int *)(**(code **)(*piVar22 + 0x40))(piVar22);
    piVar19 = *(int **)*piVar15;
    piVar22 = extraout_ECX;
    if (piVar19 != (int *)*piVar15) {
      do {
        iVar13 = piVar19[2];
        piVar23 = *(int **)(iVar13 + 4);
        lVar26 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        local_2e4 = (float)((longdouble)(float)piVar23[(int)piVar17] /
                            ((lVar26 - (longdouble)*(float *)(iVar13 + 0x20)) *
                             (longdouble)*(float *)(iVar13 + 0x24) + (longdouble)_DAT_0866ebd4) +
                           (longdouble)local_2e4);
        piVar19 = (int *)*piVar19;
        piVar22 = extraout_ECX_03;
      } while (piVar19 != (int *)*piVar15);
    }
    piVar15 = *(int **)*piVar11;
    if (piVar15 != (int *)*piVar11) {
      do {
        uVar12 = *(uint *)piVar15[2] & 0xffff;
        piVar22 = (int *)0x0;
        if ((uVar12 == 0) ||
           (piVar22 = (int *)(*informationManager + uVar12 * 8),
           (uint)*(ushort *)((int)piVar22 + -2) != *(uint *)piVar15[2] >> 0x10)) {
          piVar23 = (int *)0x0;
        }
        else {
          piVar23 = (int *)piVar22[-2];
        }
        if ((((piVar23 != (int *)0x0) &&
             (iVar13 = (**(code **)(*piVar23 + 0x30))(piVar23), piVar22 = extraout_ECX_00,
             iVar13 != iVar10)) && (piVar22 = extraout_ECX_00, (piVar23[1] & 8U) != 0)) &&
           (piVar22 = extraout_ECX_00, (piVar23[1] & 0x10U) != 0)) {
          pfVar18 = (float *)(**(code **)(*piVar23 + 0x1c))(piVar23);
          local_9c = *pfVar18 - *pfVar14;
          local_98 = pfVar18[1] - pfVar14[1];
          local_94 = pfVar18[2] - pfVar14[2];
          fVar6 = local_9c * local_9c + local_98 * local_98 + local_94 * local_94;
          fVar7 = ABS(fVar6 - 1.0);
          uVar24 = (ushort)(_DAT_08665f9c < fVar7) << 8 |
                   (ushort)(NAN(_DAT_08665f9c) || NAN(fVar7)) << 10 |
                   (ushort)(_DAT_08665f9c == fVar7) << 0xe;
          if ((char)(uVar24 >> 8) != '\0') {
            fVar7 = ABS(fVar6);
            uVar24 = (ushort)(_DAT_08665f9c < fVar7) << 8 |
                     (ushort)(NAN(_DAT_08665f9c) || NAN(fVar7)) << 10 |
                     (ushort)(_DAT_08665f9c == fVar7) << 0xe;
            if ((char)(uVar24 >> 8) == '\0') {
              uVar24 = 0;
              local_9c = 0.0;
              local_98 = 0.0;
              local_94 = 0.0;
            }
            else {
              fVar6 = 1.0 / SQRT(fVar6);
              local_9c = local_9c * fVar6;
              local_98 = local_98 * fVar6;
              local_94 = fVar6 * local_94;
            }
          }
          fVar6 = local_94 * fVar3 + local_98 * fVar2 + local_9c * fVar1 + 1.0;
          cVar9 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],uVar24,uVar24);
          piVar22 = extraout_ECX_01;
          if ((cVar9 != '\0') &&
             (uVar16 = (**(code **)(*(int *)param_1 + 0x70))(param_1), piVar22 = extraout_ECX_02,
             (char)uVar16 != '\0')) {
            piVar19 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar16,uVar16);
            piVar22 = (int *)0x0;
            puVar20 = (undefined4 *)*piVar19;
            for (puVar4 = (undefined4 *)*puVar20; puVar4 != puVar20; puVar4 = (undefined4 *)*puVar4)
            {
              piVar22 = (int *)((int)piVar22 + 1);
            }
            if (local_2ec < piVar22) {
              piVar19 = (int *)(**(code **)(*(int *)param_1 + 0x50))
                                         (param_1,this[4],puVar20,puVar20);
              piVar19 = (int *)*piVar19;
              puVar20 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
              local_19c = *(int **)*puVar20;
              piVar22 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
              piVar22 = (int *)*piVar22;
              if ((local_19c != piVar22) && (local_19c[2] != *(int *)piVar15[2])) {
                do {
                  local_19c = (int *)*local_19c;
                  if (local_19c == piVar22) break;
                } while (local_19c[2] != *(int *)piVar15[2]);
              }
              if (piVar19 != local_19c) {
                local_2ec = (int *)((int)local_2ec + 1);
                iVar21 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                iVar13 = 0;
                if (piVar23 != (int *)0xffffffdc) {
                  iVar13 = piVar23[0xc];
                }
                local_2e4 = fVar6 * *(float *)(iVar21 + 8) *
                            *(float *)(*(int *)(iVar13 + 8) + (int)piVar17 * 4) + local_2e4;
                piVar22 = piVar17;
                goto LAB_08585807;
              }
            }
          }
          iVar13 = 0;
          if (piVar23 != (int *)0xffffffdc) {
            iVar13 = piVar23[0xc];
          }
          local_2e4 = fVar6 * *(float *)(*(int *)(iVar13 + 8) + (int)piVar17 * 4) + local_2e4;
        }
LAB_08585807:
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)*piVar11);
    }
    if (local_2e4 <= 0.0) {
      (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1,piVar23,piVar23)
      ;
      cVar9 = (**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
      if (cVar9 == '\0') {
        iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined1 *)(iVar10 + *(int *)(this + 0x1c)) = 0;
      }
      else {
        iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        *(undefined1 *)(iVar10 + *(int *)(this + 0x1c)) = 1;
      }
      goto LAB_08585594;
    }
    cVar9 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],piVar22,piVar22);
    if (((cVar9 != '\0') &&
        (uVar16 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar16 != '\0')) &&
       (piVar23 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar16,uVar16),
       *(int **)*piVar23 == (int *)*piVar23)) {
      iVar10 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_2e4 = local_2e4 * *(float *)(iVar10 + 8);
    }
    iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x14) + iVar10 * 4) = local_2e4 * param_3 * (float)(lVar25 + lVar5);
    iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar10 + *(int *)(this + 0x1c)) = 0;
    BBPTakeCover3d::init(*(BBPTakeCover3d **)(this + 0xc),(EVP_PKEY_CTX *)param_1);
  }
  else {
    iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar10 + *(int *)(this + 0x1c)) = 0;
    cVar9 = (**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
    if (cVar9 == '\0') {
LAB_08585594:
      iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      *(float *)(*(int *)(this + 0x14) + iVar10 * 4) = (float)(longdouble)0;
      return (longdouble)0;
    }
  }
  iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar10 * 4);
}

