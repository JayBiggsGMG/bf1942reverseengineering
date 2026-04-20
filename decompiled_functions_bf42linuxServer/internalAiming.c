// Original: internalAiming
// Cleaned: internalAiming
// Address: 0x08559840


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPConObjectValidAiming::internalAiming(dice::bf::ai::Bot*, dice::ref2::Vec3&) */

undefined1 __thiscall
dice::bf::ai::BAPConObjectValidAiming::internalAiming
          (BAPConObjectValidAiming *this,Bot *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  longdouble lVar15;
  longdouble lVar16;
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
  
  piVar13 = informationManager;
  if ((*(int *)(this + 0x90) == 0) || (iVar12 = *(int *)(this + 0x94), iVar12 == 0)) {
    uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar6 & 0xffff) == 0) ||
       (iVar12 = *piVar13 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar12 + -2) != uVar6 >> 0x10))
    {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(iVar12 + -8);
    }
    uVar5 = 0;
    if (iVar12 != 0) {
      iVar11 = 0;
      if (iVar12 != -0x24) {
        iVar11 = *(int *)(iVar12 + 0x38);
      }
      uVar5 = 0;
      if (iVar11 != 0) {
        piVar13 = (int *)0x0;
        if (iVar12 != -0x24) {
          piVar13 = *(int **)(iVar12 + 0x34);
        }
        uVar5 = 0;
        if (piVar13 != (int *)0x0) {
          iVar11 = *piVar13;
          uVar7 = (**(code **)(iVar11 + 0x14))(piVar13);
          piVar8 = (int *)(**(code **)(iVar11 + 0x1c))(piVar13,uVar7);
          piVar13 = informationManager;
          uVar5 = 0;
          if (piVar8 != (int *)0x0) {
            uVar6 = *(uint *)(this + 8) & 0xffff;
            if ((uVar6 == 0) ||
               (iVar11 = *informationManager + uVar6 * 8,
               (uint)*(ushort *)(iVar11 + -2) != *(uint *)(this + 8) >> 0x10)) {
              piVar14 = (int *)0x0;
            }
            else {
              piVar14 = *(int **)(iVar11 + -8);
            }
            uVar5 = 0;
            if (piVar14 != (int *)0x0) {
              uVar7 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
              iVar11 = (**(code **)(**(int **)(iVar12 + 0x20) + 0x8c))(*(int **)(iVar12 + 0x20));
              if (iVar11 == 0) {
                uVar6 = 0xffffffff;
              }
              else {
                piVar10 = (int *)(**(code **)(**(int **)(iVar12 + 0x20) + 0x8c))
                                           (*(int **)(iVar12 + 0x20));
                uVar6 = (**(code **)(*piVar10 + 0x58))(piVar10,uVar7);
              }
              if (((uVar6 & 0xffff) == 0) ||
                 (iVar12 = *piVar13 + (uVar6 & 0xffff) * 8,
                 (uint)*(ushort *)(iVar12 + -2) != uVar6 >> 0x10)) {
                iVar12 = 0;
              }
              else {
                iVar12 = *(int *)(iVar12 + -8);
              }
              local_178 = (int *)0x0;
              if (iVar12 != -0x24) {
                local_178 = *(int **)(iVar12 + 0x2c);
              }
              fVar1 = *(float *)(piVar8[3] + 0x14);
              *(float *)(this + 0x10) = fVar1;
              fVar2 = 0.0;
              if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
                fVar2 = 1.0 / fVar1;
              }
              *(float *)(this + 0x14) = fVar2;
              lVar15 = (longdouble)(**(code **)(*piVar8 + 0x44))(piVar8);
              *(float *)(this + 0x1c) = (float)lVar15;
              lVar15 = (longdouble)(**(code **)(*piVar8 + 0x40))(piVar8);
              lVar16 = (longdouble)
                       (**(code **)(*IAIEnvironment::instance + 0xe4))(IAIEnvironment::instance);
              *(float *)(this + 0x18) = (float)(lVar16 * (longdouble)(float)lVar15);
              iVar12 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,*(undefined4 *)(this + 8));
              local_15c = 0.0;
              local_158 = 0.0;
              local_154 = 0.0;
              if ((iVar12 == 0) || (*(char *)(iVar12 + 0x14) != '\0')) {
                pfVar9 = (float *)(**(code **)(*piVar14 + 0x1c))(piVar14);
                local_15c = *pfVar9;
                local_158 = pfVar9[1];
                local_154 = pfVar9[2];
              }
              else {
                pfVar9 = (float *)(**(code **)(*piVar14 + 0x28))(piVar14);
                fVar1 = *(float *)(iVar12 + 4);
                fVar2 = *(float *)(iVar12 + 8);
                fVar3 = *(float *)(iVar12 + 0xc);
                local_15c = *pfVar9 * fVar1 + pfVar9[4] * fVar2 + pfVar9[8] * fVar3 + pfVar9[0xc];
                local_158 = pfVar9[1] * fVar1 + pfVar9[5] * fVar2 + pfVar9[9] * fVar3 + pfVar9[0xd];
                local_154 = fVar1 * pfVar9[2] + fVar2 * pfVar9[6] + fVar3 * pfVar9[10] + pfVar9[0xe]
                ;
              }
              piVar13 = informationManager;
              uVar7 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
              iVar12 = (**(code **)(*(int *)piVar14[8] + 0x8c))((int *)piVar14[8]);
              if (iVar12 == 0) {
                uVar6 = 0xffffffff;
              }
              else {
                piVar14 = (int *)(**(code **)(*(int *)piVar14[8] + 0x8c))((int *)piVar14[8]);
                uVar6 = (**(code **)(*piVar14 + 0x58))(piVar14,uVar7);
              }
              if (((uVar6 & 0xffff) == 0) ||
                 (iVar12 = *piVar13 + (uVar6 & 0xffff) * 8,
                 (uint)*(ushort *)(iVar12 + -2) != uVar6 >> 0x10)) {
                iVar12 = 0;
              }
              else {
                iVar12 = *(int *)(iVar12 + -8);
              }
              piVar13 = (int *)0x0;
              if (iVar12 != -0x24) {
                piVar13 = *(int **)(iVar12 + 0x2c);
              }
              iVar12 = (**(code **)(*piVar8 + 0x38))(piVar8);
              local_16c = local_15c - *(float *)(iVar12 + 0x30);
              local_168 = local_158 - *(float *)(iVar12 + 0x34);
              local_164 = local_154 - *(float *)(iVar12 + 0x38);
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
                pfVar9 = (float *)(**(code **)(*local_178 + 0x14))(local_178);
                local_12c = *pfVar9;
                local_128 = pfVar9[1];
                local_124 = pfVar9[2];
              }
              if (piVar13 == (int *)0x0) {
                local_11c = 0.0;
                local_118 = 0.0;
                local_114 = 0.0;
              }
              else {
                pfVar9 = (float *)(**(code **)(*piVar13 + 0x14))(piVar13);
                local_11c = *pfVar9;
                local_118 = pfVar9[1];
                local_114 = pfVar9[2];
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
              lVar15 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
              Aimer::addTargetSample
                        ((Aimer *)(this + 0x10),(Vec3 *)&local_16c,(Vec3 *)&local_14c,(float)lVar15)
              ;
              local_13c = 0.0;
              local_138 = 0.0;
              local_134 = 0.0;
              local_12c = 0.0;
              local_128 = 0.0;
              local_124 = 0.0;
              bVar4 = *(bool *)(piVar8[3] + 1);
              lVar15 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
              uVar5 = Aimer::getFiringDirection
                                ((Aimer *)(this + 0x10),(float)(lVar15 + (longdouble)_DAT_08665fa0),
                                 0.5,bVar4,(Vec3 *)&local_13c,(Vec3 *)&local_12c,(float *)0x0);
            }
          }
        }
      }
    }
  }
  else {
    *(undefined4 *)param_2 = *(undefined4 *)(iVar12 + 8);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar12 + 0xc);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar12 + 0x10);
    uVar5 = *(undefined1 *)(*(int *)(this + 0x90) + 8);
  }
  return uVar5;
}

