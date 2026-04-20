// Original: evaluate
// Cleaned: evaluate
// Address: 0x0855CDD0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPConWeaponTargetReachable::evaluate(dice::bf::ai::Bot*) */

undefined4 __thiscall
dice::bf::ai::BAPConWeaponTargetReachable::evaluate(BAPConWeaponTargetReachable *this,Bot *param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  longdouble lVar12;
  longdouble lVar13;
  int *local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_18c;
  float local_188;
  float local_184;
  float local_17c;
  float local_178;
  float local_174;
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
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  
  piVar10 = informationManager;
  if (evaluate(dice::bf::ai::Bot*)::zero == '\0') {
    evaluate(dice::bf::ai::Bot*)::zero._0_4_ = 0;
    evaluate(dice::bf::ai::Bot*)::zero._4_4_ = 0;
    evaluate(dice::bf::ai::Bot*)::zero._8_4_ = 0;
    evaluate(dice::bf::ai::Bot*)::zero = '\x01';
  }
  if ((*(int *)(this + 8) == 0) ||
     (piVar2 = *(int **)(*(int *)(this + 8) + 8), piVar2 == (int *)0x0)) {
    uVar9 = 0;
  }
  else {
    uVar6 = *(uint *)(*(int *)(this + 0xc) + 8) & 0xffff;
    if ((uVar6 == 0) ||
       (iVar8 = *informationManager + uVar6 * 8,
       (uint)*(ushort *)(iVar8 + -2) != *(uint *)(*(int *)(this + 0xc) + 8) >> 0x10)) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = *(int **)(iVar8 + -8);
    }
    uVar9 = 0;
    if (piVar11 != (int *)0x0) {
      uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      if (((uVar6 & 0xffff) == 0) ||
         (iVar8 = *piVar10 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar8 + -2) != uVar6 >> 0x10))
      {
        local_1a0 = (int *)0x0;
      }
      else {
        local_1a0 = *(int **)(iVar8 + -8);
      }
      uVar9 = 0;
      if (local_1a0 != (int *)0x0) {
        piVar10 = (int *)0x0;
        if (piVar11 != (int *)0xffffffdc) {
          piVar10 = (int *)piVar11[0xb];
        }
        if (piVar10 == (int *)0x0) {
          pfVar7 = (float *)(**(code **)(*piVar11 + 0x1c))(piVar11);
          local_15c = *pfVar7;
          local_158 = pfVar7[1];
          local_154 = pfVar7[2];
        }
        else {
          (**(code **)(*piVar10 + 0x28))(piVar10,&local_15c,piVar11,piVar11);
        }
        pfVar7 = (float *)(**(code **)(*local_1a0 + 0x1c))(local_1a0);
        local_14c = local_15c - *pfVar7;
        local_148 = local_158 - pfVar7[1];
        local_144 = local_154 - pfVar7[2];
        local_13c = local_14c;
        local_138 = local_148;
        local_134 = local_144;
        iVar8 = (**(code **)(*(int *)param_1 + 0x8c))
                          (param_1,*(undefined4 *)(*(int *)(this + 0xc) + 8));
        uVar9 = 0;
        if (iVar8 != 0) {
          cVar5 = WeaponTemplate::getIsThrown((WeaponTemplate *)piVar2[3]);
          iVar3 = *(int *)(this + 0x14);
          lVar12 = (longdouble)(**(code **)(*piVar2 + 0x44))(piVar2);
          *(float *)(iVar3 + 0xc) = (float)lVar12;
          pfVar7 = *(float **)(this + 0x14);
          fVar1 = *(float *)(piVar2[3] + 0x14);
          fVar4 = 0.0;
          *pfVar7 = fVar1;
          if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
            fVar4 = 1.0 / fVar1;
          }
          pfVar7[1] = fVar4;
          iVar3 = *(int *)(this + 0x14);
          lVar12 = (longdouble)
                   (**(code **)(*IAIEnvironment::instance + 0xe4))(IAIEnvironment::instance);
          lVar13 = (longdouble)(**(code **)(*piVar2 + 0x40))(piVar2);
          *(float *)(iVar3 + 8) = (float)(lVar13 * (longdouble)(float)lVar12);
          if (cVar5 != '\0') {
            local_16c = 0.0;
            local_168 = 0.0;
            local_164 = 0.0;
            pfVar7 = (float *)(**(code **)(*local_1a0 + 0x1c))(local_1a0);
            local_14c = local_15c - *pfVar7;
            local_148 = local_158 - pfVar7[1];
            local_144 = local_154 - pfVar7[2];
            local_13c = local_14c;
            local_138 = local_148;
            local_134 = local_144;
            lVar12 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            Aimer::addTargetSample
                      (*(Aimer **)(this + 0x14),(Vec3 *)&local_14c,
                       (Vec3 *)evaluate(dice::bf::ai::Bot*)::zero,
                       (float)(lVar12 - (longdouble)_DAT_08665fa0));
            lVar12 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            Aimer::addTargetSample
                      (*(Aimer **)(this + 0x14),(Vec3 *)&local_14c,
                       (Vec3 *)evaluate(dice::bf::ai::Bot*)::zero,(float)lVar12);
            local_13c = 0.0;
            local_138 = 0.0;
            local_134 = 0.0;
            lVar12 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            cVar5 = Aimer::getFiringDirection
                              (*(Aimer **)(this + 0x14),(float)lVar12,0.5,true,(Vec3 *)&local_16c,
                               (Vec3 *)&local_13c,(float *)0x0);
            if (cVar5 == '\0') {
              return 0;
            }
            fVar1 = local_164 * local_164 + local_16c * local_16c + local_168 * local_168;
            if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
              if (_DAT_08665f9c <= ABS(fVar1)) {
                fVar1 = 1.0 / SQRT(fVar1);
                local_16c = local_16c * fVar1;
                local_168 = local_168 * fVar1;
                local_164 = fVar1 * local_164;
              }
              else {
                local_16c = 0.0;
                local_168 = 0.0;
                local_164 = 0.0;
              }
            }
            lVar12 = (longdouble)(**(code **)(*piVar2 + 0x44))(piVar2);
            local_16c = (float)((longdouble)local_16c * lVar12);
            local_168 = (float)((longdouble)local_168 * lVar12);
            local_164 = (float)(lVar12 * (longdouble)local_164);
            lVar12 = (longdouble)Aimer::getVerticalExtreme(*(Aimer **)(this + 0x14));
            fVar1 = (float)lVar12;
            pfVar7 = (float *)(**(code **)(*local_1a0 + 0x1c))(local_1a0);
            local_12c = fVar1 * local_16c;
            local_128 = fVar1 * local_168;
            local_124 = fVar1 * local_164;
            local_178 = local_128 + pfVar7[1];
            local_174 = local_124 + pfVar7[2];
            local_17c = local_12c + *pfVar7;
            lVar12 = (longdouble)
                     (**(code **)(*IAIEnvironment::instance + 0xe4))(IAIEnvironment::instance);
            local_e8 = (float)lVar12;
            local_ec = 0.0;
            local_e4 = 0.0;
            lVar13 = (longdouble)0.0 * (longdouble)fVar1;
            local_fc = (float)lVar13;
            local_f4 = (float)lVar13;
            lVar13 = lVar13 * (longdouble)fVar1;
            local_f8 = (float)(lVar12 * (longdouble)fVar1);
            lVar12 = lVar12 * (longdouble)fVar1 * (longdouble)fVar1;
            local_10c = (float)lVar13;
            local_104 = (float)lVar13;
            lVar13 = lVar13 * (longdouble)_DAT_086648e8;
            local_108 = (float)lVar12;
            lVar12 = lVar12 * (longdouble)_DAT_086648e8;
            local_11c = (float)lVar13;
            local_118 = (float)lVar12;
            local_114 = (float)lVar13;
            local_19c = (float)((longdouble)local_17c + lVar13);
            local_198 = (float)(lVar12 + (longdouble)local_178);
            local_194 = (float)(lVar13 + (longdouble)local_174);
            local_18c = local_19c;
            local_188 = local_198;
            local_184 = local_194;
            pfVar7 = (float *)(**(code **)(*local_1a0 + 0x1c))(local_1a0);
            local_ec = *pfVar7;
            local_e8 = pfVar7[1];
            local_e4 = pfVar7[2];
            (**(code **)(*IAIDebugRenderer::instance + 8))
                      (IAIDebugRenderer::instance,&local_ec,&local_19c,0,0x41200000);
            local_ec = local_15c;
            local_e8 = local_158;
            local_e4 = local_154;
            (**(code **)(*IAIDebugRenderer::instance + 8))
                      (IAIDebugRenderer::instance,&local_19c,&local_ec,0,0x41200000);
          }
          iVar3 = *(int *)(this + 0x10);
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar8 + 0x1c);
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar8 + 0x20);
          *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar8 + 0x24);
          uVar9 = 1;
        }
      }
    }
  }
  return uVar9;
}

