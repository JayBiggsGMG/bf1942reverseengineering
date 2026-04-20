// Original: execute
// Cleaned: execute
// Address: 0x0862D730


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryTurnToMedium::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryTurnToMedium::execute
          (EntryTurnToMedium *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  AIObjectPhysical *this_00;
  int iVar5;
  Pos3 *pPVar6;
  float *pfVar7;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> *pBVar8;
  undefined4 uVar9;
  int *extraout_ECX;
  int *piVar10;
  int *extraout_ECX_00;
  int iVar11;
  float *pfVar12;
  longdouble lVar13;
  float fVar14;
  Vec2 *pVVar15;
  Pos2 *pPVar16;
  bool *pbVar17;
  int *local_1d4;
  int *local_1a0;
  undefined1 local_19c [4];
  undefined1 local_198 [4];
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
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
  float local_11c [4];
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIPlanInterpreter/EntryTurnToMedium.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x4b;
  local_174 = 0;
  local_170 = 0;
  local_2c = 0.0;
  local_28 = 0;
  local_24 = 0;
  local_17c = 0;
  local_178 = 0;
  cVar3 = (**(code **)**(undefined4 **)(param_1 + 0x14))(*(undefined4 **)(param_1 + 0x14),param_2);
  if (cVar3 == '\0') {
    *param_4 = false;
    piVar10 = informationManager;
    uVar4 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    piVar10 = (int *)*piVar10;
    if (((uVar4 & 0xffff) == 0) ||
       (piVar10 = piVar10 + (uVar4 & 0xffff) * 2,
       (uint)*(ushort *)((int)piVar10 + -2) != uVar4 >> 0x10)) {
      local_1d4 = (int *)0x0;
    }
    else {
      piVar10 = (int *)piVar10[-2];
      local_1d4 = piVar10;
    }
    if (local_1d4 == (int *)0x0) {
      *param_4 = true;
      *param_3 = false;
    }
    else {
      this_00 = (AIObjectPhysical *)
                (**(code **)(*(int *)local_1d4[8] + 0x98))((int *)local_1d4[8],1,piVar10,piVar10);
      cVar3 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      piVar10 = extraout_ECX;
      if (cVar3 != '\0') {
        iVar11 = (**(code **)(*local_1d4 + 0x30))(local_1d4);
        AIObjectPhysical::disablePhysics(this_00,iVar11);
        piVar10 = extraout_ECX_00;
      }
      local_1a0 = (int *)0x0;
      if (local_1d4 != (int *)0xffffffdc) {
        local_1a0 = (int *)local_1d4[0xb];
      }
      iVar11 = 0;
      if (local_1d4 != (int *)0xffffffdc) {
        iVar11 = local_1d4[0xe];
      }
      iVar5 = 0;
      if (local_1d4 != (int *)0xffffffdc) {
        iVar5 = local_1d4[9];
        piVar10 = local_1d4;
      }
      if (((local_1a0 == (int *)0x0) || (iVar11 == 0)) || (iVar5 == 0)) {
        *param_4 = true;
        *param_3 = false;
      }
      else {
        pPVar16 = (Pos2 *)&local_174;
        pPVar6 = (Pos3 *)(**(code **)(*local_1d4 + 0x1c))(local_1d4,pPVar16,piVar10,piVar10);
        ref2::pos3ToPos2XZ(pPVar6,pPVar16);
        (**(code **)(*(int *)param_1 + 0x1c))(&local_16c,param_1,param_3);
        local_2c = local_16c;
        local_28 = local_168;
        local_24 = local_164;
        if (*param_3 == false) {
          *param_4 = true;
        }
        else {
          pVVar15 = (Vec2 *)&local_184;
          local_184 = 0.0;
          local_180 = 0.0;
          local_18c = 0.0;
          local_188 = 0.0;
          local_194 = 0.0;
          local_190 = 0.0;
          pbVar17 = param_3;
          pfVar7 = (float *)ref2::vec3ToVec2XZ((Vec3 *)&local_2c,pVVar15);
          fVar14 = *pfVar7;
          fVar1 = pfVar7[1];
          fVar2 = fVar1 * fVar1 + fVar14 * fVar14;
          if (_DAT_08665f9c <= ABS(fVar2 - 1.0)) {
            if (_DAT_0867850c <= ABS(fVar2)) {
              *pfVar7 = fVar14 * (1.0 / SQRT(fVar2));
              pfVar7[1] = fVar1 * (1.0 / SQRT(fVar2));
            }
            else {
              *pfVar7 = 0.0;
              pfVar7[1] = 0.0;
            }
          }
          iVar11 = (**(code **)(*local_1d4 + 0x28))(local_1d4,pVVar15,param_3,pbVar17);
          local_16c = *(float *)(iVar11 + 0x20);
          local_168 = *(float *)(iVar11 + 0x24);
          local_164 = *(float *)(iVar11 + 0x28);
          pBVar8 = (BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                   ref2::vec3ToVec2XZ((Vec3 *)&local_16c,(Vec2 *)&local_18c);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize(pBVar8);
          pfVar7 = (float *)(**(code **)(*local_1d4 + 0x28))(local_1d4);
          local_16c = *pfVar7;
          local_168 = pfVar7[1];
          local_164 = pfVar7[2];
          pBVar8 = (BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                   ref2::vec3ToVec2XZ((Vec3 *)&local_16c,(Vec2 *)&local_194);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize(pBVar8);
          fVar14 = local_190 * local_180 + local_194 * local_184;
          fVar1 = 1.0;
          if ((fVar14 <= 1.0) && (fVar1 = fVar14, fVar14 < _DAT_086648ec)) {
            fVar1 = _DAT_086648ec;
          }
          fVar14 = acosf(fVar1);
          fVar14 = fVar14 - _DAT_08674bbc;
          if (_DAT_086b89ac <= fVar14) {
            fVar1 = _DAT_08674bbc;
            if (fVar14 <= _DAT_08674bbc) {
              fVar1 = fVar14;
            }
          }
          else {
            fVar1 = -1.5707964;
          }
          if (local_18c * local_184 + local_188 * local_180 < 0.0) {
            fVar14 = 1.0;
            if ((fVar1 <= 0.0) && (fVar14 = 0.0, fVar1 < 0.0)) {
              fVar14 = _DAT_086648ec;
            }
            fVar1 = fVar1 + fVar14 * _DAT_08674bbc;
          }
          if (*(float *)(param_1 + 0x18) < ABS(fVar1)) {
            local_16c = 0.0;
            local_168 = 0.0;
            local_164 = 0.0;
            local_15c = 0.0;
            local_158 = 0.0;
            local_154 = 0.0;
            local_14c = 0.0;
            local_148 = 0.0;
            local_144 = 0.0;
            piVar10 = (int *)local_1d4[8];
            pfVar7 = (float *)(**(code **)(*piVar10 + 0x20))(piVar10);
            (**(code **)(*local_1d4 + 0x1c))(local_1d4);
            if (ABS(fVar1) <= _DAT_086b9248) {
              local_14c = local_184;
              local_144 = local_180;
              local_148 = 0.0;
              fVar14 = local_180;
            }
            else {
              fVar14 = 1.0;
              if ((fVar1 <= 0.0) && (fVar14 = 0.0, fVar1 < 0.0)) {
                fVar14 = _DAT_086648ec;
              }
              local_13c = pfVar7[8];
              local_138 = pfVar7[9];
              local_134 = pfVar7[10];
              fVar14 = (float)ref2::rotateXZ((Vec3 *)&local_13c,(Vec3 *)&local_14c,
                                             fVar14 * _DAT_086b9248);
            }
            (**(code **)(*IAIEnvironment::instance + 0xb8))
                      (IAIEnvironment::instance,param_2,local_174,local_170,local_19c,&local_16c,
                       local_198,fVar14);
            local_15c = local_168 * local_144 - local_164 * local_148;
            local_158 = local_164 * local_14c - local_144 * local_16c;
            local_154 = local_16c * local_148 - local_14c * local_168;
            fVar14 = local_15c * local_15c + local_158 * local_158 + local_154 * local_154;
            if (_DAT_08665f9c <= ABS(fVar14 - 1.0)) {
              if (_DAT_08665f9c <= ABS(fVar14)) {
                fVar14 = 1.0 / SQRT(fVar14);
                local_15c = local_15c * fVar14;
                local_158 = local_158 * fVar14;
                local_154 = fVar14 * local_154;
              }
              else {
                local_15c = 0.0;
                local_158 = 0.0;
                local_154 = 0.0;
              }
            }
            local_14c = local_158 * local_164 - local_168 * local_154;
            local_148 = local_154 * local_16c - local_164 * local_15c;
            local_144 = local_15c * local_168 - local_158 * local_16c;
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_14c);
            pfVar12 = local_11c;
            for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
              *pfVar12 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              pfVar12 = pfVar12 + 1;
            }
            local_10c = local_16c;
            local_108 = local_168;
            local_104 = local_164;
            local_11c[0] = local_15c;
            local_11c[1] = local_158;
            local_11c[2] = local_154;
            local_fc = local_14c;
            local_f8 = local_148;
            local_f4 = local_144;
            iVar11 = *piVar10;
            uVar9 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
            (**(code **)(iVar11 + 0xac))(piVar10,local_11c,uVar9);
          }
          iVar11 = (**(code **)(*local_1d4 + 0x28))(local_1d4);
          local_16c = *(float *)(iVar11 + 0x20);
          local_168 = *(float *)(iVar11 + 0x24);
          local_164 = *(float *)(iVar11 + 0x28);
          *(float *)(param_1 + 0x30) = local_164;
          *(float *)(param_1 + 0x28) = local_16c;
          *(float *)(param_1 + 0x2c) = local_168;
          lVar13 = (longdouble)(**(code **)(*local_1a0 + 0x1c))(local_1a0);
          *(float *)(param_1 + 0x24) = (float)lVar13;
        }
      }
    }
  }
  else {
    *param_4 = true;
    *param_3 = true;
  }
  return 1;
}

