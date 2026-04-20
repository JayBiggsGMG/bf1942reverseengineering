// Original: getPortalLookAtPosition
// Cleaned: getPortalLookAtPosition
// Address: 0x085AA360


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::getPortalLookAtPosition(dice::ref2::Vec3&,
   dice::bf::ai::Information*, dice::bf::ai::IPIMobile*, dice::bf::ai::Information*,
   dice::bf::ai::IPICover*, dice::bf::ai::Weapon*, dice::bf::ai::Information*, int) */

undefined4
dice::bf::ai::(anonymous_namespace)::getPortalLookAtPosition
          (Vec3 *param_1,Information *param_2,IPIMobile *param_3,Information *param_4,
          IPICover *param_5,Weapon *param_6,Information *param_7,int param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  AIObjectCover *pAVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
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
  
  pAVar4 = (AIObjectCover *)
           (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_5 + 4) + 0x20),0);
  pfVar5 = (float *)AIObjectCover::getPortalCenter(pAVar4,param_8);
  local_2c = *pfVar5;
  local_28 = pfVar5[1];
  local_24 = pfVar5[2];
  local_34 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  pfVar5 = (float *)(**(code **)(*(int *)param_4 + 0x28))(param_4);
  local_3c = *pfVar5 * local_2c + pfVar5[4] * local_28 + pfVar5[8] * local_24 + pfVar5[0xc];
  local_38 = pfVar5[1] * local_2c + pfVar5[5] * local_28 + pfVar5[9] * local_24 + pfVar5[0xd];
  local_34 = local_2c * pfVar5[2] + local_28 * pfVar5[6] + local_24 * pfVar5[10] + pfVar5[0xe];
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  pfVar5 = (float *)(**(code **)(*(int *)param_4 + 0x28))(param_4);
  pAVar4 = (AIObjectCover *)
           (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_5 + 4) + 0x20),0);
  pfVar6 = (float *)AIObjectCover::getPortalNormal(pAVar4,param_8);
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  local_4c = *pfVar5 * fVar1 + pfVar5[4] * fVar2 + pfVar5[8] * fVar3;
  local_48 = pfVar5[1] * fVar1 + pfVar5[5] * fVar2 + pfVar5[9] * fVar3;
  local_44 = fVar1 * pfVar5[2] + fVar2 * pfVar5[6] + fVar3 * pfVar5[10];
  local_8c = local_4c * _DAT_086644ac;
  local_88 = local_48 * _DAT_086644ac;
  local_84 = _DAT_086644ac * local_44;
  local_9c = local_3c - local_8c;
  local_78 = local_38 - local_88;
  local_98 = local_34 - local_84;
  local_5c = local_3c;
  local_58 = local_38;
  local_54 = local_34;
  local_90 = 0;
  local_94 = 0;
  local_a4 = local_3c;
  local_a0 = local_34;
  local_7c = local_9c;
  local_74 = local_98;
  local_6c = local_9c;
  local_68 = local_78;
  local_64 = local_98;
  iVar7 = (**(code **)(**(int **)(*(int *)(param_3 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_3 + 4) + 0x20),2);
  (**(code **)(*IAIPathfinding::instance + 0x54))
            (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4),&local_a4,
             &local_9c,&local_94);
  *(undefined4 *)param_1 = local_94;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = local_90;
  return 1;
}

