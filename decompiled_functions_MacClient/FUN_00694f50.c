/*
 * Program: Battlefield 1942
 * Function: FUN_00694f50
 * Entry: 00694f50
 * Naming: address-based
 */


undefined8
FUN_00694f50(float *param_1,undefined8 param_2,int param_3,int *param_4,int param_5,
            undefined8 param_6,undefined8 param_7,uint param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  AIObjectCover *pAVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  piVar4 = *(int **)(*(int *)(param_5 + 4) + 0x20);
  pAVar5 = (AIObjectCover *)(**(code **)(*piVar4 + 0x98))(piVar4,0);
  pfVar6 = (float *)dice::bf::ai::AIObjectCover::getPortalCenter(pAVar5,param_8);
  local_68 = *pfVar6;
  local_64 = pfVar6[1];
  local_60 = pfVar6[2];
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  pfVar6 = (float *)(**(code **)(*param_4 + 0x28))(param_4);
  local_5c = pfVar6[0xc] + pfVar6[8] * local_60 + *pfVar6 * local_68 + pfVar6[4] * local_64;
  local_58 = pfVar6[0xd] + pfVar6[9] * local_60 + pfVar6[1] * local_68 + pfVar6[5] * local_64;
  local_54 = pfVar6[0xe] + pfVar6[10] * local_60 + pfVar6[2] * local_68 + pfVar6[6] * local_64;
  piVar4 = *(int **)(*(int *)(param_5 + 4) + 0x20);
  pAVar5 = (AIObjectCover *)(**(code **)(*piVar4 + 0x98))(piVar4,0);
  pfVar6 = (float *)dice::bf::ai::AIObjectCover::getPortalNormal(pAVar5,param_8);
  pfVar7 = (float *)(**(code **)(*param_4 + 0x28))(param_4);
  fVar1 = pfVar6[1];
  fVar2 = *pfVar6;
  fVar3 = pfVar6[2];
  local_70 = local_5c - (pfVar7[8] * fVar3 + *pfVar7 * fVar2 + pfVar7[4] * fVar1) * 100.0;
  local_6c = local_54 - (pfVar7[10] * fVar3 + pfVar7[2] * fVar2 + pfVar7[6] * fVar1) * 100.0;
  local_50 = local_5c;
  local_48 = local_54;
  local_40 = local_58 - (pfVar7[9] * fVar3 + pfVar7[1] * fVar2 + pfVar7[5] * fVar1) * 100.0;
  local_80 = 0.0;
  local_7c = 0.0;
  local_78 = local_5c;
  local_74 = local_54;
  local_4c = local_58;
  piVar4 = *(int **)(*(int *)(param_3 + 4) + 0x20);
  local_44 = local_70;
  local_3c = local_6c;
  local_38 = local_70;
  local_34 = local_40;
  local_30 = local_6c;
  iVar8 = (**(code **)(*piVar4 + 0x98))(piVar4,2);
  (**(code **)(*dice::bf::ai::IAIPathfinding::instance + 0x54))
            (dice::bf::ai::IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),
             &local_78,&local_70,&local_80);
  *param_1 = local_80;
  param_1[1] = 0.0;
  param_1[2] = local_7c;
  return 1;
}


