// Original: execute
// Cleaned: execute
// Address: 0x085607E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPWrapperAiming::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPWrapperAiming::execute
          (BAPWrapperAiming *this,Bot *param_1,bool *param_2,bool *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  longdouble lVar14;
  longdouble lVar15;
  int *local_178;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  
  uVar10 = *(uint *)(this + 0x9c) & 0xffff;
  if ((uVar10 == 0) ||
     (iVar11 = *informationManager + uVar10 * 8,
     (uint)*(ushort *)(iVar11 + -2) != *(uint *)(this + 0x9c) >> 0x10)) {
    iVar11 = 0;
  }
  else {
    iVar11 = *(int *)(iVar11 + -8);
  }
  if (iVar11 != 0) {
    iVar5 = 0;
    if (iVar11 != -0x24) {
      iVar5 = *(int *)(iVar11 + 0x38);
    }
    if (iVar5 == 0) {
      *param_2 = false;
      *param_3 = true;
      return 1;
    }
    piVar12 = (int *)0x0;
    if (iVar11 != -0x24) {
      piVar12 = *(int **)(iVar11 + 0x34);
    }
    if (piVar12 == (int *)0x0) {
      *param_2 = false;
      *param_3 = true;
      return 1;
    }
    iVar5 = *piVar12;
    uVar6 = (**(code **)(iVar5 + 0x14))(piVar12);
    piVar7 = (int *)(**(code **)(iVar5 + 0x1c))(piVar12,uVar6);
    piVar12 = informationManager;
    if (piVar7 != (int *)0x0) {
      uVar10 = *(uint *)(this + 0xa0) & 0xffff;
      if ((uVar10 == 0) ||
         (iVar5 = *informationManager + uVar10 * 8,
         (uint)*(ushort *)(iVar5 + -2) != *(uint *)(this + 0xa0) >> 0x10)) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = *(int **)(iVar5 + -8);
      }
      if (piVar13 != (int *)0x0) {
        uVar6 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
        iVar5 = (**(code **)(**(int **)(iVar11 + 0x20) + 0x8c))(*(int **)(iVar11 + 0x20));
        if (iVar5 == 0) {
          uVar10 = 0xffffffff;
        }
        else {
          piVar9 = (int *)(**(code **)(**(int **)(iVar11 + 0x20) + 0x8c))(*(int **)(iVar11 + 0x20));
          uVar10 = (**(code **)(*piVar9 + 0x58))(piVar9,uVar6);
        }
        if (((uVar10 & 0xffff) == 0) ||
           (iVar11 = *piVar12 + (uVar10 & 0xffff) * 8,
           (uint)*(ushort *)(iVar11 + -2) != uVar10 >> 0x10)) {
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(iVar11 + -8);
        }
        local_178 = (int *)0x0;
        if (iVar11 != -0x24) {
          local_178 = *(int **)(iVar11 + 0x2c);
        }
        fVar1 = *(float *)(piVar7[3] + 0x14);
        fVar2 = 0.0;
        *(float *)(this + 0x14) = fVar1;
        if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
          fVar2 = 1.0 / fVar1;
        }
        *(float *)(this + 0x18) = fVar2;
        lVar14 = (longdouble)(**(code **)(*piVar7 + 0x44))(piVar7);
        *(float *)(this + 0x20) = (float)lVar14;
        lVar14 = (longdouble)(**(code **)(*piVar7 + 0x40))(piVar7);
        lVar15 = (longdouble)
                 (**(code **)(*IAIEnvironment::instance + 0xe4))(IAIEnvironment::instance);
        *(float *)(this + 0x1c) = (float)(lVar15 * (longdouble)(float)lVar14);
        iVar11 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,*(undefined4 *)(this + 0xa0));
        local_15c = 0.0;
        local_158 = 0.0;
        local_154 = 0.0;
        if ((iVar11 == 0) || (*(char *)(iVar11 + 0x14) != '\0')) {
          pfVar8 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
          local_15c = *pfVar8;
          local_158 = pfVar8[1];
          local_154 = pfVar8[2];
        }
        else {
          pfVar8 = (float *)(**(code **)(*piVar13 + 0x28))(piVar13);
          fVar1 = *(float *)(iVar11 + 4);
          fVar2 = *(float *)(iVar11 + 8);
          fVar3 = *(float *)(iVar11 + 0xc);
          local_15c = *pfVar8 * fVar1 + pfVar8[4] * fVar2 + pfVar8[8] * fVar3 + pfVar8[0xc];
          local_158 = pfVar8[1] * fVar1 + pfVar8[5] * fVar2 + pfVar8[9] * fVar3 + pfVar8[0xd];
          local_154 = fVar1 * pfVar8[2] + fVar2 * pfVar8[6] + fVar3 * pfVar8[10] + pfVar8[0xe];
        }
        piVar12 = informationManager;
        uVar6 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
        iVar11 = (**(code **)(*(int *)piVar13[8] + 0x8c))((int *)piVar13[8]);
        if (iVar11 == 0) {
          uVar10 = 0xffffffff;
        }
        else {
          piVar13 = (int *)(**(code **)(*(int *)piVar13[8] + 0x8c))((int *)piVar13[8]);
          uVar10 = (**(code **)(*piVar13 + 0x58))(piVar13,uVar6);
        }
        if (((uVar10 & 0xffff) == 0) ||
           (iVar11 = *piVar12 + (uVar10 & 0xffff) * 8,
           (uint)*(ushort *)(iVar11 + -2) != uVar10 >> 0x10)) {
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(iVar11 + -8);
        }
        piVar12 = (int *)0x0;
        if (iVar11 != -0x24) {
          piVar12 = *(int **)(iVar11 + 0x2c);
        }
        lVar14 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        iVar11 = (**(code **)(*piVar7 + 0x38))(piVar7);
        local_16c = local_15c - *(float *)(iVar11 + 0x30);
        local_168 = local_158 - *(float *)(iVar11 + 0x34);
        local_164 = local_154 - *(float *)(iVar11 + 0x38);
        local_14c = local_16c;
        local_148 = local_168;
        local_144 = local_164;
        local_13c = local_16c;
        local_138 = local_168;
        local_134 = local_164;
        if (local_178 == (int *)0x0) {
          local_12c = 0.0;
          local_128 = 0.0;
          local_124 = 0.0;
        }
        else {
          pfVar8 = (float *)(**(code **)(*local_178 + 0x14))(local_178);
          local_12c = *pfVar8;
          local_128 = pfVar8[1];
          local_124 = pfVar8[2];
        }
        if (piVar12 == (int *)0x0) {
          local_11c = 0.0;
          local_118 = 0.0;
          local_114 = 0.0;
        }
        else {
          pfVar8 = (float *)(**(code **)(*piVar12 + 0x14))(piVar12);
          local_11c = *pfVar8;
          local_118 = pfVar8[1];
          local_114 = pfVar8[2];
        }
        local_14c = local_11c - local_12c;
        local_148 = local_118 - local_128;
        local_144 = local_114 - local_124;
        local_13c = local_14c;
        local_138 = local_148;
        local_134 = local_144;
        local_10c = local_14c;
        local_108 = local_148;
        local_104 = local_144;
        Aimer::addTargetSample
                  ((Aimer *)(this + 0x14),(Vec3 *)&local_16c,(Vec3 *)&local_14c,(float)lVar14);
        local_13c = 0.0;
        local_138 = 0.0;
        local_134 = 0.0;
        local_12c = 0.0;
        local_128 = 0.0;
        local_124 = 0.0;
        uVar4 = Aimer::getFiringDirection
                          ((Aimer *)(this + 0x14),(float)lVar14 + _DAT_08665fa0,0.5,
                           *(bool *)(piVar7[3] + 1),(Vec3 *)&local_13c,(Vec3 *)&local_12c,
                           (float *)0x0);
        *param_3 = this[0xa4] == (BAPWrapperAiming)0x0;
        *param_2 = true;
        iVar11 = *(int *)(this + 0x94);
        *(float *)(iVar11 + 8) = local_13c;
        *(float *)(iVar11 + 0xc) = local_138;
        *(float *)(iVar11 + 0x10) = local_134;
        *(undefined1 *)(*(int *)(this + 0x98) + 8) = uVar4;
        return 1;
      }
    }
  }
  *param_2 = false;
  *param_3 = true;
  return 1;
}

