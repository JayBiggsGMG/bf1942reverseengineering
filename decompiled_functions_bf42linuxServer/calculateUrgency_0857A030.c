// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x0857A030


/* dice::bf::ai::BBManWpn::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBManWpn::calculateUrgency(BBManWpn *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 extraout_ECX;
  int *piVar10;
  uint *puVar11;
  int *unaff_ESI;
  longdouble lVar12;
  float local_a8;
  float local_a4;
  int *local_8c;
  float local_3c;
  float local_38;
  float local_34;
  uint *local_2c;
  uint *local_28;
  int local_24;
  
  piVar10 = informationManager;
  if (param_2) {
    local_2c = (uint *)0x0;
    local_28 = (uint *)0x0;
    local_24 = 0;
    uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar5 & 0xffff) == 0) ||
       (iVar4 = *piVar10 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar5 >> 0x10)) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = *(int **)(iVar4 + -8);
    }
    pfVar6 = (float *)(**(code **)(*piVar10 + 0x1c))(piVar10);
    local_3c = *pfVar6;
    local_38 = pfVar6[1];
    local_34 = pfVar6[2];
    (**(code **)(*IAIEnvironment::instance + 0x14))
              (IAIEnvironment::instance,&local_2c,&local_3c,param_1);
    local_a8 = 0.0;
    puVar7 = local_2c;
    puVar11 = local_28;
    if (local_2c != local_28) {
      do {
        uVar5 = *puVar7 & 0xffff;
        if ((uVar5 == 0) ||
           (iVar4 = *informationManager + uVar5 * 8,
           (uint)*(ushort *)(iVar4 + -2) != *puVar7 >> 0x10)) {
          unaff_ESI = (int *)0x0;
        }
        else {
          unaff_ESI = *(int **)(iVar4 + -8);
        }
        if ((unaff_ESI != (int *)0x0) && ((unaff_ESI[1] & 0x21008U) == 0x21000)) {
          cVar3 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],puVar11,puVar11);
          if ((cVar3 == '\0') ||
             (cVar3 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar3 == '\0')) {
LAB_0857a24c:
            fVar2 = (float)unaff_ESI[5];
            piVar10 = (int *)0x0;
            if (unaff_ESI != (int *)0xffffffdc) {
              piVar10 = (int *)unaff_ESI[9];
            }
            lVar12 = (longdouble)(**(code **)(*piVar10 + 0x14))(piVar10);
            lVar12 = (longdouble)SCurve::calculate((float)lVar12);
            pfVar6 = (float *)(**(code **)(*unaff_ESI + 0x1c))(unaff_ESI);
            fVar2 = (float)(lVar12 * (longdouble)fVar2) /
                    SQRT((pfVar6[2] - local_34) * (pfVar6[2] - local_34) +
                         (*pfVar6 - local_3c) * (*pfVar6 - local_3c) +
                         (pfVar6[1] - local_38) * (pfVar6[1] - local_38));
          }
          else {
            piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x50))
                                       (param_1,this[4],extraout_ECX,extraout_ECX);
            piVar10 = (int *)*piVar10;
            puVar8 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
            local_8c = *(int **)*puVar8;
            piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
            if ((local_8c != (int *)*piVar9) && (local_8c[2] != *puVar7)) {
              do {
                local_8c = (int *)*local_8c;
                if (local_8c == (int *)*piVar9) break;
              } while (local_8c[2] != *puVar7);
            }
            if (piVar10 == local_8c) goto LAB_0857a24c;
            iVar4 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
            fVar2 = (float)unaff_ESI[5];
            piVar10 = (int *)0x0;
            fVar1 = *(float *)(iVar4 + 8);
            if (unaff_ESI != (int *)0xffffffdc) {
              piVar10 = (int *)unaff_ESI[9];
            }
            lVar12 = (longdouble)(**(code **)(*piVar10 + 0x14))(piVar10);
            lVar12 = (longdouble)SCurve::calculate((float)lVar12);
            pfVar6 = (float *)(**(code **)(*unaff_ESI + 0x1c))(unaff_ESI);
            fVar2 = (float)(lVar12 * (longdouble)(fVar2 * fVar1)) /
                    SQRT((pfVar6[2] - local_34) * (pfVar6[2] - local_34) +
                         (*pfVar6 - local_3c) * (*pfVar6 - local_3c) +
                         (pfVar6[1] - local_38) * (pfVar6[1] - local_38));
          }
          local_a4 = local_a4 + fVar2;
          puVar11 = local_28;
          if (local_a8 < local_a4) {
            iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            *(uint *)(*(int *)(this + 8) + iVar4 * 4) = *puVar7;
            puVar11 = local_28;
            local_a8 = local_a4;
          }
        }
        puVar7 = puVar7 + 1;
      } while (puVar7 != puVar11);
    }
    cVar3 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],unaff_ESI,unaff_ESI);
    if (((cVar3 != '\0') && (cVar3 = (**(code **)(*(int *)param_1 + 0x70))(param_1), cVar3 != '\0'))
       && (piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],puVar11,puVar11),
          *(int **)*piVar10 == (int *)*piVar10)) {
      iVar4 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
      local_a8 = local_a8 * *(float *)(iVar4 + 8);
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x14) + iVar4 * 4) = local_a8 * param_3;
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar2 = *(float *)(*(int *)(this + 0x14) + iVar4 * 4);
    std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,local_24 - (int)local_2c >> 2);
    lVar12 = (longdouble)fVar2;
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    lVar12 = (longdouble)0;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar4 * 4) = 0;
  }
  return lVar12;
}

