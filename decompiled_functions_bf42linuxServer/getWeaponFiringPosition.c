// Original: getWeaponFiringPosition
// Cleaned: getWeaponFiringPosition
// Address: 0x085A9500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::getWeaponFiringPosition(bool&, bool&, dice::ref2::Vec3&,
   dice::bf::ai::Information*, dice::bf::ai::IPIMobile*, dice::bf::ai::Weapon*,
   dice::bf::ai::Information*) */

void dice::bf::ai::(anonymous_namespace)::getWeaponFiringPosition
               (bool *param_1,bool *param_2,Vec3 *param_3,Information *param_4,IPIMobile *param_5,
               Weapon *param_6,Information *param_7)

{
  undefined4 uVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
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
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  pfVar3 = (float *)(**(code **)(*(int *)param_7 + 0x1c))(param_7);
  pfVar4 = (float *)(**(code **)(*(int *)param_4 + 0x1c))(param_4);
  local_3c = *pfVar3 - *pfVar4;
  local_38 = pfVar3[1] - pfVar4[1];
  local_34 = pfVar3[2] - pfVar4[2];
  fVar2 = SQRT(local_34 * local_34 + local_3c * local_3c + local_38 * local_38);
  local_28 = 1.0 / fVar2;
  local_24 = local_34 * local_28;
  local_2c = local_3c * local_28;
  local_28 = local_28 * local_38;
  iVar6 = *(int *)(param_6 + 0xc);
  if ((_DAT_0866d614 <= *(float *)(iVar6 + 0x18)) || (fVar2 <= *(float *)(iVar6 + 0x1c))) {
    if (*(float *)(iVar6 + 0x18) <= fVar2) {
      if (*(float *)(iVar6 + 0x1c) < fVar2) {
        pfVar3 = (float *)(**(code **)(*(int *)param_4 + 0x1c))(param_4);
        ref2::operator*((ref2 *)&local_14c,
                        (fVar2 + _DAT_08674bc8) - *(float *)(*(int *)(param_6 + 0xc) + 0x18),
                        (BaseVector3 *)&local_2c);
        local_16c = local_14c + *pfVar3;
        local_168 = local_148 + pfVar3[1];
        local_164 = local_144 + pfVar3[2];
        local_174 = 0;
        local_170 = 0;
        local_15c = local_16c;
        local_158 = local_168;
        local_154 = local_164;
        puVar5 = (undefined4 *)(**(code **)(*(int *)param_7 + 0x1c))(param_7);
        uVar1 = *puVar5;
        iVar6 = (**(code **)(*(int *)param_7 + 0x1c))(param_7);
        local_178 = *(undefined4 *)(iVar6 + 8);
        local_184 = local_16c;
        local_180 = local_164;
        local_17c = uVar1;
        iVar6 = (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x98))
                          (*(int **)(*(int *)(param_5 + 4) + 0x20),2);
        (**(code **)(*IAIPathfinding::instance + 0x54))
                  (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),&local_184,
                   &local_17c,&local_174);
        *(undefined4 *)param_3 = local_174;
        *(undefined4 *)(param_3 + 4) = 0;
        *(undefined4 *)(param_3 + 8) = local_170;
        *param_2 = true;
        *param_1 = false;
        return;
      }
      *param_1 = false;
      param_1 = param_2;
    }
    else {
      *param_2 = true;
    }
  }
  else {
    *param_1 = true;
    param_1 = param_2;
  }
  *param_1 = false;
  return;
}

