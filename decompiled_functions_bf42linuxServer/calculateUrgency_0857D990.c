// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x0857D990


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBResupply::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBResupply::calculateUrgency(BBResupply *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  IPIUnit *pIVar18;
  int *unaff_ESI;
  longdouble lVar19;
  longdouble lVar20;
  uint local_b0;
  float local_a8;
  int *local_8c;
  uint *local_2c;
  uint *local_28;
  int local_24;
  
  if (param_2) {
    local_2c = (uint *)0x0;
    local_28 = (uint *)0x0;
    local_24 = 0;
    (**(code **)(*IAIEnvironment::instance + 0x30))(IAIEnvironment::instance,&local_2c,param_1);
    piVar16 = informationManager;
    uVar10 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar10 & 0xffff) == 0) ||
       (iVar9 = *piVar16 + (uVar10 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar10 >> 0x10))
    {
      piVar16 = (int *)0x0;
    }
    else {
      piVar16 = *(int **)(iVar9 + -8);
    }
    local_b0 = 0;
    uVar10 = piVar16[1];
    pfVar11 = (float *)(**(code **)(*piVar16 + 0x1c))(piVar16);
    fVar1 = *pfVar11;
    fVar3 = pfVar11[1];
    fVar4 = pfVar11[2];
    local_a8 = 0.0;
    puVar12 = local_2c;
    puVar17 = local_28;
    if (local_2c != local_28) {
      do {
        uVar15 = *puVar12 & 0xffff;
        if ((uVar15 == 0) ||
           (iVar9 = *informationManager + uVar15 * 8,
           (uint)*(ushort *)(iVar9 + -2) != *puVar12 >> 0x10)) {
          unaff_ESI = (int *)0x0;
        }
        else {
          unaff_ESI = *(int **)(iVar9 + -8);
        }
        if ((unaff_ESI != (int *)0x0) && (uVar15 = uVar10 & unaff_ESI[1], (uVar15 & 0x100070) != 0))
        {
          cVar8 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],uVar15,uVar15);
          if ((cVar8 == '\0') ||
             (cVar8 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar8 == '\0')) {
LAB_0857dbac:
            piVar16 = (int *)0x0;
            if (unaff_ESI != (int *)0xffffffdc) {
              piVar16 = (int *)unaff_ESI[9];
            }
            pIVar18 = (IPIUnit *)0x0;
            lVar19 = (longdouble)(**(code **)(*piVar16 + 0x14))(piVar16);
            lVar19 = (longdouble)SCurve::calculate((float)lVar19);
            if (unaff_ESI != (int *)0xffffffdc) {
              pIVar18 = (IPIUnit *)unaff_ESI[0xc];
            }
            lVar20 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            lVar20 = (longdouble)IPIUnit::getAmmo(pIVar18,(float)lVar20);
            lVar20 = (longdouble)SCurve::calculate((float)lVar20);
            pfVar11 = (float *)(**(code **)(*unaff_ESI + 0x1c))(unaff_ESI);
            fVar2 = *pfVar11 - fVar1;
            fVar6 = pfVar11[1] - fVar3;
            fVar5 = pfVar11[2] - fVar4;
            fVar2 = _DAT_0866ebd4 /
                    (SQRT(fVar5 * fVar5 + fVar2 * fVar2 + fVar6 * fVar6) *
                    (float)(lVar20 * (longdouble)(float)lVar19));
          }
          else {
            piVar16 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],puVar17,puVar17);
            uVar15 = 0;
            for (puVar13 = *(undefined4 **)*piVar16; puVar13 != (undefined4 *)*piVar16;
                puVar13 = (undefined4 *)*puVar13) {
              uVar15 = uVar15 + 1;
            }
            if (uVar15 <= local_b0) goto LAB_0857dbac;
            piVar16 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar15,uVar15);
            piVar16 = (int *)*piVar16;
            puVar13 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
            local_8c = *(int **)*puVar13;
            piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
            if ((local_8c != (int *)*piVar14) && (local_8c[2] != *puVar12)) {
              do {
                local_8c = (int *)*local_8c;
                if (local_8c == (int *)*piVar14) break;
              } while (local_8c[2] != *puVar12);
            }
            if (piVar16 == local_8c) goto LAB_0857dbac;
            local_b0 = local_b0 + 1;
            iVar9 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
            piVar16 = (int *)0x0;
            fVar2 = *(float *)(iVar9 + 8);
            if (unaff_ESI != (int *)0xffffffdc) {
              piVar16 = (int *)unaff_ESI[9];
            }
            pIVar18 = (IPIUnit *)0x0;
            lVar19 = (longdouble)(**(code **)(*piVar16 + 0x14))(piVar16);
            lVar19 = (longdouble)SCurve::calculate((float)lVar19);
            if (unaff_ESI != (int *)0xffffffdc) {
              pIVar18 = (IPIUnit *)unaff_ESI[0xc];
            }
            lVar20 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            lVar20 = (longdouble)IPIUnit::getAmmo(pIVar18,(float)lVar20);
            lVar20 = (longdouble)SCurve::calculate((float)lVar20);
            pfVar11 = (float *)(**(code **)(*unaff_ESI + 0x1c))(unaff_ESI);
            fVar6 = *pfVar11 - fVar1;
            fVar5 = pfVar11[1] - fVar3;
            fVar7 = pfVar11[2] - fVar4;
            fVar2 = fVar2 / (SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5) *
                            (float)(lVar20 * (longdouble)(float)lVar19));
          }
          puVar17 = local_28;
          if (local_a8 < fVar2) {
            iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            *(uint *)(*(int *)(this + 8) + iVar9 * 4) = *puVar12;
            puVar17 = local_28;
            local_a8 = fVar2;
          }
        }
        puVar12 = puVar12 + 1;
      } while (puVar12 != puVar17);
    }
    cVar8 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],unaff_ESI,unaff_ESI);
    if (((cVar8 != '\0') && (cVar8 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar8 != '\0'))
       && (piVar16 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],puVar17,puVar17),
          *(int **)*piVar16 == (int *)*piVar16)) {
      iVar9 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_a8 = local_a8 * *(float *)(iVar9 + 8);
    }
    iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x14) + iVar9 * 4) = local_a8 * param_3;
    iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar1 = *(float *)(*(int *)(this + 0x14) + iVar9 * 4);
    std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,local_24 - (int)local_2c >> 2);
  }
  else {
    iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar1 = *(float *)(*(int *)(this + 0x14) + iVar9 * 4);
  }
  return (longdouble)fVar1;
}

