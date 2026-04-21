// Original: getIndirectWeaponCloseToFiringPositions
// Cleaned: getIndirectWeaponCloseToFiringPositions
// Address: 0x085AA5B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::getIndirectWeaponCloseToFiringPositions(dice::ref2::Vec3&,
   dice::ref2::Vec3&, dice::bf::ai::Information*, dice::bf::ai::IPIMobile*, dice::bf::ai::Weapon*,
   dice::bf::ai::Information*, dice::ref2::Vec3 const&) */

undefined4
dice::bf::ai::(anonymous_namespace)::getIndirectWeaponCloseToFiringPositions
          (Vec3 *param_1,Vec3 *param_2,Information *param_3,IPIMobile *param_4,Weapon *param_5,
          Information *param_6,Vec3 *param_7)

{
  undefined4 uVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  pfVar3 = (float *)(**(code **)(*(int *)param_3 + 0x1c))(param_3);
  local_3c = *(float *)param_7 - *pfVar3;
  local_38 = *(float *)(param_7 + 4) - pfVar3[1];
  local_34 = *(float *)(param_7 + 8) - pfVar3[2];
  fVar2 = SQRT(local_34 * local_34 + local_3c * local_3c + local_38 * local_38);
  local_28 = 1.0 / fVar2;
  local_2c = local_3c * local_28;
  local_24 = local_34 * local_28;
  local_28 = local_28 * local_38;
  ref2::operator*((ref2 *)&local_4c,10.0,(BaseVector3 *)&local_2c);
  local_38 = *(float *)(param_7 + 4) - local_48;
  local_34 = *(float *)(param_7 + 8) - local_44;
  local_3c = *(float *)param_7 - local_4c;
  *(float *)(param_2 + 4) = local_38;
  *(float *)param_2 = local_3c;
  *(float *)(param_2 + 8) = local_34;
  fVar2 = fVar2 - _DAT_0866d614;
  if (fVar2 < *(float *)(*(int *)(param_5 + 0xc) + 0x18)) {
    pfVar3 = (float *)(**(code **)(*(int *)param_3 + 0x1c))(param_3);
    ref2::operator*((ref2 *)&local_5c,
                    (_DAT_08674bc8 + *(float *)(*(int *)(param_5 + 0xc) + 0x18)) - fVar2,
                    (BaseVector3 *)&local_2c);
    local_4c = *pfVar3 - local_5c;
    local_48 = pfVar3[1] - local_58;
    local_44 = pfVar3[2] - local_54;
    local_64 = 0;
    local_60 = 0;
    local_3c = local_4c;
    local_38 = local_48;
    local_34 = local_44;
    puVar4 = (undefined4 *)(**(code **)(*(int *)param_3 + 0x1c))(param_3);
    uVar1 = *puVar4;
    iVar5 = (**(code **)(*(int *)param_3 + 0x1c))(param_3);
    local_68 = *(undefined4 *)(iVar5 + 8);
    local_74 = local_4c;
    local_70 = local_44;
    local_6c = uVar1;
    iVar5 = (**(code **)(**(int **)(*(int *)(param_4 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_4 + 4) + 0x20),2);
    (**(code **)(*IAIPathfinding::instance + 0x54))
              (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar5 + 0x14) + 4),&local_74,
               &local_6c,&local_64);
    *(undefined4 *)param_1 = local_64;
    *(undefined4 *)(param_1 + 4) = 0;
    local_78 = local_60;
  }
  else {
    if (fVar2 <= *(float *)(*(int *)(param_5 + 0xc) + 0x1c)) {
      return 0;
    }
    pfVar3 = (float *)(**(code **)(*(int *)param_3 + 0x1c))(param_3);
    ref2::operator*((ref2 *)&local_3c,
                    (fVar2 + _DAT_08674bc8) - *(float *)(*(int *)(param_5 + 0xc) + 0x18),
                    (BaseVector3 *)&local_2c);
    local_5c = local_3c + *pfVar3;
    local_58 = local_38 + pfVar3[1];
    local_54 = local_34 + pfVar3[2];
    local_7c = 0;
    local_78 = 0;
    local_4c = local_5c;
    local_48 = local_58;
    local_44 = local_54;
    puVar4 = (undefined4 *)(**(code **)(*(int *)param_6 + 0x1c))(param_6);
    uVar1 = *puVar4;
    iVar5 = (**(code **)(*(int *)param_6 + 0x1c))(param_6);
    local_80 = *(undefined4 *)(iVar5 + 8);
    local_8c = local_5c;
    local_88 = local_54;
    local_84 = uVar1;
    iVar5 = (**(code **)(**(int **)(*(int *)(param_4 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_4 + 4) + 0x20),2);
    (**(code **)(*IAIPathfinding::instance + 0x54))
              (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar5 + 0x14) + 4),&local_8c,
               &local_84,&local_7c);
    *(undefined4 *)param_1 = local_7c;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 8) = local_78;
  return 1;
}

