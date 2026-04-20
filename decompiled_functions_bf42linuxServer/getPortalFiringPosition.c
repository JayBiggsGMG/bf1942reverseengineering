// Original: getPortalFiringPosition
// Cleaned: getPortalFiringPosition
// Address: 0x085A9E30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::getPortalFiringPosition(dice::ref2::Vec3&,
   dice::ref2::Vec3&, dice::bf::ai::Information*, dice::bf::ai::IPIMobile*, dice::bf::ai::Weapon*,
   dice::bf::ai::Information*, dice::bf::ai::Information*, dice::bf::ai::IPICover*, int) */

undefined4
dice::bf::ai::(anonymous_namespace)::getPortalFiringPosition
          (Vec3 *param_1,Vec3 *param_2,Information *param_3,IPIMobile *param_4,Weapon *param_5,
          Information *param_6,Information *param_7,IPICover *param_8,int param_9)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  char cVar6;
  AIObjectCover *pAVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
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
  
  pAVar7 = (AIObjectCover *)
           (**(code **)(**(int **)(*(int *)(param_8 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_8 + 4) + 0x20),0);
  pfVar8 = (float *)AIObjectCover::getPortalCenter(pAVar7,param_9);
  local_2c = *pfVar8;
  local_28 = pfVar8[1];
  local_24 = pfVar8[2];
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  pfVar8 = (float *)(**(code **)(*(int *)param_7 + 0x28))(param_7);
  local_3c = *pfVar8 * local_2c + pfVar8[4] * local_28 + pfVar8[8] * local_24 + pfVar8[0xc];
  local_38 = pfVar8[1] * local_2c + pfVar8[5] * local_28 + pfVar8[9] * local_24 + pfVar8[0xd];
  local_34 = local_2c * pfVar8[2] + local_28 * pfVar8[6] + local_24 * pfVar8[10] + pfVar8[0xe];
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  pfVar8 = (float *)(**(code **)(*(int *)param_7 + 0x28))(param_7);
  pAVar7 = (AIObjectCover *)
           (**(code **)(**(int **)(*(int *)(param_8 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_8 + 4) + 0x20),0);
  pfVar9 = (float *)AIObjectCover::getPortalNormal(pAVar7,param_9);
  fVar2 = *pfVar9;
  fVar3 = pfVar9[1];
  fVar4 = pfVar9[2];
  local_4c = *pfVar8 * fVar2 + pfVar8[4] * fVar3 + pfVar8[8] * fVar4;
  local_48 = pfVar8[1] * fVar2 + pfVar8[5] * fVar3 + pfVar8[9] * fVar4;
  local_44 = fVar2 * pfVar8[2] + fVar3 * pfVar8[6] + fVar4 * pfVar8[10];
  fVar2 = *(float *)(*(int *)(param_5 + 0xc) + 0x18);
  local_5c = local_4c * fVar2 + local_3c;
  local_58 = local_48 * fVar2 + local_38;
  local_54 = fVar2 * local_44 + local_34;
  local_84 = *(float *)(*(int *)(param_5 + 0xc) + 0x1c);
  local_8c = local_4c * local_84;
  local_88 = local_48 * local_84;
  local_84 = local_84 * local_44;
  local_7c = local_8c + local_3c;
  local_78 = local_38 + local_88;
  local_74 = local_34 + local_84;
  local_6c = local_7c;
  local_68 = local_78;
  local_64 = local_74;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_5c,&local_7c,0xff0000,0x41200000);
  local_a4 = local_7c;
  local_a0 = local_74;
  local_ac = local_5c;
  local_9c = 0;
  local_98 = 0;
  local_a8 = local_54;
  iVar10 = (**(code **)(**(int **)(*(int *)(param_4 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_4 + 4) + 0x20),2);
  cVar6 = (**(code **)(*IAIPathfinding::instance + 0x54))
                    (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),&local_ac
                     ,&local_a4,(BaseVector2 *)&local_9c);
  uVar11 = 0;
  if (cVar6 != '\0') {
    local_bc = local_7c;
    local_b4 = 0;
    local_b0 = 0;
    local_b8 = local_74;
    iVar10 = (**(code **)(**(int **)(*(int *)(param_4 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_4 + 4) + 0x20),2,param_4,param_4);
    (**(code **)(*IAIPathfinding::instance + 0x4c))
              (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar10 + 0x14) + 4),
               (BaseVector2 *)&local_9c,&local_bc,&local_b4);
    uVar12 = (ref2::Rand & 0xffff) * 0x5e30;
    uVar1 = ((int)uVar12 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    uVar1 = ((int)uVar1 >> 0xf) + (uVar12 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
    uVar12 = uVar1 + 0x80000001;
    if ((int)uVar12 < 0) {
      uVar12 = uVar1;
    }
    uVar5 = (uVar12 & 0xffff) * 0x661f;
    uVar1 = ((int)uVar5 >> 0x10) + ((int)uVar12 >> 0x10) * 0x661f;
    uVar1 = ((int)uVar1 >> 0xf) + (uVar5 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
    ref2::Rand = uVar1 + 0x80000001;
    if ((int)ref2::Rand < 0) {
      ref2::Rand = uVar1;
    }
    ref2::interpolate<float,dice::ref2::VectorTraits2<float>,dice::ref2::VectorTraits2<float>>
              ((ref2 *)&local_94,(BaseVector2 *)&local_9c,(BaseVector2 *)&local_b4,
               (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 + 0.0);
    *(float *)param_1 = local_94;
    *(float *)(param_1 + 4) = local_38;
    *(float *)(param_1 + 8) = local_90;
    local_3c = local_3c - local_94;
    local_38 = local_38 - local_38;
    local_34 = local_34 - local_90;
    *(float *)param_2 = local_3c;
    *(float *)(param_2 + 4) = local_38;
    *(float *)(param_2 + 8) = local_34;
    fVar2 = local_34 * local_34 + local_3c * local_3c + local_38 * local_38;
    if (_DAT_08665f9c <= ABS(fVar2 - _DAT_0866ebd4)) {
      if (_DAT_08665f9c <= ABS(fVar2)) {
        fVar2 = 1.0 / SQRT(fVar2);
        *(float *)param_2 = *(float *)param_2 * fVar2;
        *(float *)(param_2 + 4) = *(float *)(param_2 + 4) * fVar2;
        *(float *)(param_2 + 8) = fVar2 * *(float *)(param_2 + 8);
      }
      else {
        *(undefined4 *)param_2 = 0;
        *(undefined4 *)(param_2 + 4) = 0;
        *(undefined4 *)(param_2 + 8) = 0;
      }
    }
    uVar11 = 1;
  }
  return uVar11;
}

