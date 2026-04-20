// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x0857D160


/* dice::bf::ai::BBRepair::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBRepair::calculateUrgency(BBRepair *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  uint *puVar8;
  undefined2 extraout_var;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  int *unaff_ESI;
  ushort uVar14;
  longdouble lVar15;
  uint local_b4;
  float local_ac;
  float local_a8;
  int *local_8c;
  float local_3c;
  float local_38;
  float local_34;
  uint *local_2c;
  uint *local_28;
  int local_24;
  
  piVar12 = informationManager;
  if (param_2) {
    local_2c = (uint *)0x0;
    local_28 = (uint *)0x0;
    local_24 = 0;
    uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar6 & 0xffff) == 0) ||
       (iVar5 = *piVar12 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar6 >> 0x10)) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = *(int **)(iVar5 + -8);
    }
    pfVar7 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
    local_3c = *pfVar7;
    local_38 = pfVar7[1];
    local_34 = pfVar7[2];
    (**(code **)(*IAIEnvironment::instance + 0x10))
              (IAIEnvironment::instance,&local_2c,&local_3c,param_1);
    local_b4 = 0;
    local_a8 = 0.0;
    local_ac = 0.0;
    puVar8 = local_2c;
    puVar13 = local_28;
    if (local_2c != local_28) {
      do {
        uVar6 = *puVar8 & 0xffff;
        if ((uVar6 == 0) ||
           (iVar5 = *informationManager + uVar6 * 8,
           (uint)*(ushort *)(iVar5 + -2) != *puVar8 >> 0x10)) {
          unaff_ESI = (int *)0x0;
        }
        else {
          unaff_ESI = *(int **)(iVar5 + -8);
        }
        if (((unaff_ESI != (int *)0x0) && ((unaff_ESI[1] & 0x80008U) == 0)) &&
           ((unaff_ESI[1] & 0x140000U) == 0)) {
          piVar12 = (int *)0x0;
          if (unaff_ESI != (int *)0xffffffdc) {
            piVar12 = (int *)unaff_ESI[9];
          }
          lVar15 = (longdouble)(**(code **)(*piVar12 + 0x14))(piVar12);
          fVar1 = (float)lVar15;
          uVar14 = (ushort)(1.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                   (ushort)(fVar1 == 1.0) << 0xe;
          uVar9 = CONCAT22(extraout_var,uVar14);
          puVar13 = local_28;
          if ((char)(uVar14 >> 8) == '\0') {
            cVar4 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],uVar9,uVar9);
            if ((cVar4 == '\0') ||
               (uVar9 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar9 == '\0')) {
LAB_0857d3cd:
              fVar2 = (float)unaff_ESI[5];
              lVar15 = (longdouble)SCurve::calculate(fVar1);
              pfVar7 = (float *)(**(code **)(*unaff_ESI + 0x1c))(unaff_ESI);
              fVar2 = fVar2 / (SQRT((pfVar7[2] - local_34) * (pfVar7[2] - local_34) +
                                    (*pfVar7 - local_3c) * (*pfVar7 - local_3c) +
                                    (pfVar7[1] - local_38) * (pfVar7[1] - local_38)) * (float)lVar15
                              );
            }
            else {
              piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar9,uVar9);
              uVar6 = 0;
              for (puVar10 = *(undefined4 **)*piVar12; puVar10 != (undefined4 *)*piVar12;
                  puVar10 = (undefined4 *)*puVar10) {
                uVar6 = uVar6 + 1;
              }
              if (uVar6 <= local_b4) goto LAB_0857d3cd;
              piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x50))
                                         (param_1,this[4],puVar10,puVar10);
              piVar12 = (int *)*piVar12;
              puVar10 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
              local_8c = *(int **)*puVar10;
              piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
              if ((local_8c != (int *)*piVar11) && (local_8c[2] != *puVar8)) {
                do {
                  local_8c = (int *)*local_8c;
                  if (local_8c == (int *)*piVar11) break;
                } while (local_8c[2] != *puVar8);
              }
              if (piVar12 == local_8c) goto LAB_0857d3cd;
              local_b4 = local_b4 + 1;
              iVar5 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
              fVar2 = (float)unaff_ESI[5];
              fVar3 = *(float *)(iVar5 + 8);
              lVar15 = (longdouble)SCurve::calculate(fVar1);
              pfVar7 = (float *)(**(code **)(*unaff_ESI + 0x1c))(unaff_ESI);
              fVar2 = (fVar2 * fVar3) /
                      (SQRT((pfVar7[2] - local_34) * (pfVar7[2] - local_34) +
                            (*pfVar7 - local_3c) * (*pfVar7 - local_3c) +
                            (pfVar7[1] - local_38) * (pfVar7[1] - local_38)) * (float)lVar15);
            }
            local_a8 = local_a8 + fVar2;
            puVar13 = local_28;
            if (local_ac < fVar2) {
              iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
              *(uint *)(*(int *)(this + 8) + iVar5 * 4) = *puVar8;
              puVar13 = local_28;
              local_ac = fVar2;
            }
          }
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar13);
    }
    cVar4 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],unaff_ESI,unaff_ESI);
    if (((cVar4 != '\0') && (cVar4 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar4 != '\0'))
       && (piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],puVar13,puVar13),
          *(int **)*piVar12 == (int *)*piVar12)) {
      iVar5 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_a8 = local_a8 * *(float *)(iVar5 + 8);
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x14) + iVar5 * 4) = local_a8 * param_3;
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar1 = *(float *)(*(int *)(this + 0x14) + iVar5 * 4);
    std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,local_24 - (int)local_2c >> 2);
  }
  else {
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar1 = *(float *)(*(int *)(this + 0x14) + iVar5 * 4);
  }
  return (longdouble)fVar1;
}

