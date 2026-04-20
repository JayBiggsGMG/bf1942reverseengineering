// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x08569820


/* dice::bf::ai::BBExplosives::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBExplosives::calculateUrgency
          (BBExplosives *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  float *pfVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  IPIUnit *pIVar19;
  int *piVar20;
  longdouble lVar21;
  longdouble lVar22;
  undefined8 uVar23;
  uint local_a0;
  float local_9c;
  float local_98;
  int *local_7c;
  
  if (param_2) {
    piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x88))(param_1);
    piVar17 = informationManager;
    local_98 = 0.0;
    local_9c = 0.0;
    local_a0 = 0;
    uVar12 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar12 & 0xffff) == 0) ||
       (iVar10 = *piVar17 + (uVar12 & 0xffff) * 8, (uint)*(ushort *)(iVar10 + -2) != uVar12 >> 0x10)
       ) {
      piVar17 = (int *)0x0;
    }
    else {
      piVar17 = *(int **)(iVar10 + -8);
    }
    pfVar13 = (float *)(**(code **)(*piVar17 + 0x1c))(piVar17);
    fVar3 = *pfVar13;
    fVar4 = pfVar13[1];
    fVar5 = pfVar13[2];
    piVar17 = *(int **)*piVar11;
    piVar18 = piVar11;
    if (piVar17 != (int *)*piVar11) {
      do {
        piVar18 = *(int **)piVar17[2];
        uVar12 = (uint)piVar18 & 0xffff;
        if (uVar12 == 0) {
LAB_08569914:
          piVar20 = (int *)0x0;
        }
        else {
          piVar18 = (int *)((uint)piVar18 >> 0x10);
          iVar10 = *informationManager + uVar12 * 8;
          if ((int *)(uint)*(ushort *)(iVar10 + -2) != piVar18) goto LAB_08569914;
          piVar20 = *(int **)(iVar10 + -8);
        }
        uVar12 = piVar20[1];
        if (((uVar12 & 0x80008) != 0) && ((uVar12 & 0x140000) == 0)) {
          cVar9 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],uVar12,uVar12);
          if ((cVar9 == '\0') ||
             (cVar9 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar9 == '\0')) {
LAB_085699e1:
            fVar1 = (float)piVar20[5];
            piVar18 = (int *)0x0;
            if (piVar20 != (int *)0xffffffdc) {
              piVar18 = (int *)piVar20[9];
            }
            pIVar19 = (IPIUnit *)0x0;
            lVar21 = (longdouble)(**(code **)(*piVar18 + 0x14))(piVar18);
            lVar21 = (longdouble)SCurve::calculate((float)lVar21);
            if (piVar20 != (int *)0xffffffdc) {
              pIVar19 = (IPIUnit *)piVar20[0xc];
            }
            lVar22 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            lVar22 = (longdouble)IPIUnit::getAmmo(pIVar19,(float)lVar22);
            lVar22 = (longdouble)SCurve::calculate((float)lVar22);
            uVar23 = (**(code **)(*piVar20 + 0x1c))(piVar20);
            piVar18 = (int *)((ulonglong)uVar23 >> 0x20);
            pfVar13 = (float *)uVar23;
            fVar2 = *pfVar13 - fVar3;
            fVar7 = pfVar13[1] - fVar4;
            fVar6 = pfVar13[2] - fVar5;
            fVar1 = (float)(lVar22 * (longdouble)(float)((longdouble)fVar1 * lVar21)) /
                    SQRT(fVar6 * fVar6 + fVar2 * fVar2 + fVar7 * fVar7);
          }
          else {
            piVar18 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],piVar17,piVar17);
            uVar12 = 0;
            for (puVar15 = *(undefined4 **)*piVar18; puVar15 != (undefined4 *)*piVar18;
                puVar15 = (undefined4 *)*puVar15) {
              uVar12 = uVar12 + 1;
            }
            if (uVar12 <= local_a0) goto LAB_085699e1;
            piVar18 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar12,uVar12);
            piVar18 = (int *)*piVar18;
            puVar15 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
            local_7c = *(int **)*puVar15;
            piVar16 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
            if ((local_7c != (int *)*piVar16) && (local_7c[2] != *(int *)piVar17[2])) {
              do {
                local_7c = (int *)*local_7c;
                if (local_7c == (int *)*piVar16) break;
              } while (local_7c[2] != *(int *)piVar17[2]);
            }
            if (piVar18 == local_7c) goto LAB_085699e1;
            local_a0 = local_a0 + 1;
            iVar10 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
            fVar1 = (float)piVar20[5];
            piVar18 = (int *)0x0;
            fVar2 = *(float *)(iVar10 + 8);
            if (piVar20 != (int *)0xffffffdc) {
              piVar18 = (int *)piVar20[9];
            }
            pIVar19 = (IPIUnit *)0x0;
            lVar21 = (longdouble)(**(code **)(*piVar18 + 0x14))(piVar18);
            lVar21 = (longdouble)SCurve::calculate((float)lVar21);
            if (piVar20 != (int *)0xffffffdc) {
              pIVar19 = (IPIUnit *)piVar20[0xc];
            }
            lVar22 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            lVar22 = (longdouble)IPIUnit::getAmmo(pIVar19,(float)lVar22);
            lVar22 = (longdouble)SCurve::calculate((float)lVar22);
            uVar23 = (**(code **)(*piVar20 + 0x1c))(piVar20);
            piVar18 = (int *)((ulonglong)uVar23 >> 0x20);
            pfVar13 = (float *)uVar23;
            fVar7 = *pfVar13 - fVar3;
            fVar6 = pfVar13[1] - fVar4;
            fVar8 = pfVar13[2] - fVar5;
            fVar1 = (float)(lVar22 * (longdouble)(float)((longdouble)(fVar1 * fVar2) * lVar21)) /
                    SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
          }
          local_98 = local_98 + fVar1;
          if (local_9c < fVar1) {
            iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            piVar18 = *(int **)piVar17[2];
            *(int **)(*(int *)(this + 8) + iVar10 * 4) = piVar18;
            local_9c = fVar1;
          }
        }
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)*piVar11);
    }
    cVar9 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],piVar18,piVar18);
    if (((cVar9 != '\0') &&
        (uVar14 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar14 != '\0')) &&
       (piVar17 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar14,uVar14),
       *(int **)*piVar17 == (int *)*piVar17)) {
      iVar10 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_98 = local_98 * *(float *)(iVar10 + 8);
    }
    iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x14) + iVar10 * 4) = param_3 * local_98;
  }
  iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar10 * 4);
}

