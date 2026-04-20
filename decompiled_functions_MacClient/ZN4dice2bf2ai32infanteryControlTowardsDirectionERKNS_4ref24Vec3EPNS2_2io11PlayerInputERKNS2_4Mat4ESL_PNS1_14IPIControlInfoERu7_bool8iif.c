/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai32infanteryControlTowardsDirectionERKNS_4ref24Vec3EPNS2_2io11PlayerInputERKNS2_4Mat4ESL_PNS1_14IPIControlInfoERu7__bool8iif
 * Entry: 00631044
 * Naming: semantic
 */


undefined8
__ZN4dice2bf2ai32infanteryControlTowardsDirectionERKNS_4ref24Vec3EPNS2_2io11PlayerInputERKNS2_4Mat4ESL_PNS1_14IPIControlInfoERu7__bool8iif
          (double param_1,undefined4 *param_2,__bool8 *param_3,int param_4,Mat4 *param_5,
          PlayerInput *param_6,undefined1 *param_7)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  IPIControlInfo *pIVar5;
  bool bVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  IPIControlInfo *local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  
  local_e0 = *(undefined4 *)(param_5 + 0x20);
  local_dc = *(undefined4 *)(param_5 + 0x24);
  local_d8 = *(undefined4 *)(param_5 + 0x28);
  dice::bf::ai::currentCheckpoint =
       dice::bf::ai::currentCheckpoint + 1 & dice::bf::ai::checkpointPassed(char*,int)::mask;
  local_f8 = 0.0;
  iVar4 = dice::bf::ai::currentCheckpoint * 4;
  *(char **)(&dice::bf::ai::codeCheckpointsStr + iVar4) = "InfanteryControl.cpp";
  *(undefined4 *)(&dice::bf::ai::codeCheckpointsInt + iVar4) = 0x6f;
  local_f4 = 0.0;
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = 0.0;
  local_e4 = 0.0;
  dice::ref2::vec3ToVec2XZ((Vec3 *)&local_e0,(Vec2 *)&local_f8);
  dice::ref2::vec3ToVec2XZ((Vec3 *)param_2,(Vec2 *)&local_e8);
  dVar9 = (double)(local_e8 * local_e8 + local_e4 * local_e4);
  dVar7 = (double)_fabs((double)(float)(dVar9 - 1.0));
  if (1.1920929e-07 <= (float)dVar7) {
    dVar7 = (double)_fabs(dVar9);
    if (1.4210855e-14 <= (float)dVar7) {
      dVar7 = (double)_sqrt(dVar9);
      local_e8 = local_e8 * (1.0 / (float)dVar7);
      local_e4 = local_e4 * (1.0 / (float)dVar7);
    }
    else {
      local_e8 = 0.0;
      local_e4 = 0.0;
    }
  }
  pfVar3 = (float *)dice::ref2::getNormal((Vec2 *)&local_f8,(Vec2 *)&local_f0);
  dVar9 = (double)(*pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1]);
  dVar7 = (double)_fabs((double)(float)(dVar9 - 1.0));
  if (1.1920929e-07 <= (float)dVar7) {
    dVar7 = (double)_fabs(dVar9);
    if (1.4210855e-14 <= (float)dVar7) {
      dVar7 = (double)_sqrt(dVar9);
      *pfVar3 = *pfVar3 * (1.0 / (float)dVar7);
      pfVar3[1] = pfVar3[1] * (1.0 / (float)dVar7);
    }
    else {
      *pfVar3 = 0.0;
      pfVar3[1] = 0.0;
    }
  }
  bVar6 = local_e8 * local_e8 + local_e4 * local_e4 == 0.0;
  if (bVar6) {
    local_100 = 0.0;
    fVar1 = 1.0;
  }
  else {
    dVar7 = -1.0;
    dVar9 = (double)(local_f0 * local_e8 + local_ec * local_e4);
    if ((-1.0 <= dVar9) && (dVar7 = dVar9, 1.0 < dVar9)) {
      dVar7 = 1.0;
    }
    dVar9 = 1.0;
    if ((dVar7 <= 1.0) && (dVar9 = dVar7, dVar7 < -1.0)) {
      dVar9 = -1.0;
    }
    dVar7 = (double)_acos(dVar9);
    local_100 = (float)dVar7 - 1.5707964;
    fVar1 = local_f8 * local_e8 + local_f4 * local_e4;
  }
  dVar7 = (double)fVar1;
  dVar9 = 0.0;
  local_fc = 0.0;
  if (local_100 <= 0.0) {
    if (local_100 < 0.0) {
      dVar9 = -1.0;
    }
  }
  else {
    dVar9 = 1.0;
  }
  local_c8 = *(float *)(param_4 + 0x30) + local_e8;
  local_c0 = *(float *)(param_4 + 0x38) + local_e4;
  local_c4 = *(float *)(param_4 + 0x34) + 0.0;
  local_d4 = *(undefined4 *)(param_4 + 0x30);
  local_d0 = *(undefined4 *)(param_4 + 0x34);
  local_cc = *(undefined4 *)(param_4 + 0x38);
  local_bc = local_c8;
  local_b8 = local_c4;
  local_b4 = local_c0;
  (**(code **)(*dice::bf::ai::IAIDebugRenderer::instance + 8))
            (0x3f999999a0000000,dice::bf::ai::IAIDebugRenderer::instance,&local_d4,&local_c8,
             0xffffffffffff0000);
  local_a4 = *(float *)(param_4 + 0x30) + local_f0;
  local_a0 = *(float *)(param_4 + 0x34) + 0.0;
  local_9c = *(float *)(param_4 + 0x38) + local_ec;
  local_b0 = *(undefined4 *)(param_4 + 0x30);
  local_ac = *(undefined4 *)(param_4 + 0x34);
  local_a8 = *(undefined4 *)(param_4 + 0x38);
  local_98 = local_a4;
  local_94 = local_a0;
  local_90 = local_9c;
  (**(code **)(*dice::bf::ai::IAIDebugRenderer::instance + 8))
            (0x3f999999a0000000,dice::bf::ai::IAIDebugRenderer::instance,&local_b0,&local_a4,
             0xffffffffff00ff00);
  local_80 = *(float *)(param_4 + 0x30) + local_f8;
  local_7c = *(float *)(param_4 + 0x34) + 0.0;
  local_78 = *(float *)(param_4 + 0x38) + local_f4;
  local_8c = *(undefined4 *)(param_4 + 0x30);
  pIVar5 = *(IPIControlInfo **)(param_4 + 0x34);
  local_84 = *(undefined4 *)(param_4 + 0x38);
  local_88 = pIVar5;
  local_74 = local_80;
  local_70 = local_7c;
  local_6c = local_78;
  (**(code **)(*dice::bf::ai::IAIDebugRenderer::instance + 8))
            (0x3f999999a0000000,dice::bf::ai::IAIDebugRenderer::instance,&local_8c,&local_80,
             0xffffffffff0000ff);
  if ((dVar7 < 0.0) || (dVar8 = (double)_fabs((double)local_100), 0.5497787 < (float)dVar8)) {
    if (dVar7 < 0.0) {
      local_100 = (float)(dVar9 * 1.5707963705062866);
    }
    param_1 = 0.0;
    *param_7 = 1;
  }
  else {
    *param_7 = 0;
  }
  if (bVar6) {
    local_68 = *(undefined4 *)(param_5 + 0x20);
    param_2 = &local_68;
    local_64 = *(undefined4 *)(param_5 + 0x24);
    local_60 = *(undefined4 *)(param_5 + 0x28);
  }
  dice::bf::ai::mouseControlLookAtDirection
            ((Vec3 *)param_2,param_5,&local_fc,&local_100,0.0,pIVar5,param_6,param_3);
  iVar4 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_6 + 4) + 0x20),5);
  dVar7 = (double)_fabs(param_1);
  if ((float)dVar7 < *(float *)(*(int *)(iVar4 + 8) + 4)) {
    iVar4 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_6 + 4) + 0x20),5);
    if ((*(uint *)(param_3 + 0xe0) & 8) != 0) {
      *(float *)(param_3 + 0xc) = (float)(param_1 / (double)*(float *)(*(int *)(iVar4 + 8) + 4));
    }
  }
  else if ((*(uint *)(param_3 + 0xe0) & 8) != 0) {
    uVar2 = 0;
    if (param_1 <= 0.0) {
      if (param_1 < 0.0) {
        uVar2 = 0xbf800000;
      }
    }
    else {
      uVar2 = 0x3f800000;
    }
    *(undefined4 *)(param_3 + 0xc) = uVar2;
  }
  return 1;
}


