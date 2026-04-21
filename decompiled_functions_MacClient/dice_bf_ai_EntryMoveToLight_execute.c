/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryMoveToLight::execute
 * Entry: 00648318
 * Naming: semantic
 */


/* dice::bf::ai::EntryMoveToLight::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryMoveToLight::execute
          (undefined8 param_1_00,BAPAMoveTo *param_1,int *param_2,undefined1 *param_3,
          undefined1 *param_5)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar6;
  char cVar10;
  ulonglong uVar4;
  AIObjectPhysical *this;
  int iVar7;
  float *pfVar8;
  undefined8 uVar5;
  MapPos *pMVar9;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float local_f0;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float fStack_84;
  float local_80;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  undefined4 uStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  undefined4 uStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  undefined4 uStack_4c;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar7 = currentCheckpoint * 4;
  local_e0 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar7) = "EntryMoveToLight.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0x4a;
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  local_9c = 0.0;
  local_d0 = 0.0;
  local_cc = 0.0;
  puVar6 = (undefined4 *)BAPAMoveTo::getBreakCondition(param_1);
  cVar10 = (**(code **)*puVar6)(puVar6,param_2);
  if (cVar10 == '\0') {
    *param_5 = 0;
    uVar4 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)*puVar3;
    }
    if (uVar4 == 0) {
      *param_5 = 1;
      *param_3 = 0;
    }
    else {
      piVar2 = (int *)uVar4;
      this = (AIObjectPhysical *)(**(code **)(*(int *)piVar2[8] + 0x98))((int *)piVar2[8],1);
      cVar10 = AIObjectPhysical::hasPhysicsEnabled(this);
      if (cVar10 != '\0') {
        iVar7 = (**(code **)(*piVar2 + 0x30))(uVar4);
        AIObjectPhysical::disablePhysics(this,iVar7);
      }
      iVar7 = (**(code **)(*param_2 + 0xfc))(param_2);
      if (iVar7 == 0) {
        *param_5 = 0;
        *param_3 = 1;
      }
      else {
        pfVar8 = (float *)(**(code **)(*piVar2 + 0x1c))(uVar4);
        local_c8 = *pfVar8;
        local_c4 = pfVar8[1];
        local_c0 = pfVar8[2];
        ref2::pos3ToPos2XZ((Pos3 *)&local_c8,(Pos2 *)&local_e0);
        uVar5 = (**(code **)(*param_2 + 0x100))(param_2);
        pMVar9 = (MapPos *)(**(code **)(*param_2 + 0x104))(param_2,uVar5);
        ref2::mapPosToPos2XZ(pMVar9,(Pos2 *)&local_d8);
        local_d0 = local_d8 - local_e0;
        local_cc = local_d4 - local_dc;
        if (uVar4 == 0xffffffffffffffdc) {
          iVar7 = 0;
        }
        else {
          iVar7 = piVar2[0xb];
        }
        dVar11 = (double)(**(code **)(*IAITimer::instance + 0xc))();
        piVar1 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
        iVar7 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
        dVar14 = (double)*(float *)(*(int *)(iVar7 + 0x14) + 8);
        dVar13 = (double)(local_d0 * local_d0 + local_cc * local_cc);
        dVar12 = (double)_fabs((double)(float)(dVar13 - 1.0));
        if (1.1920929e-07 <= (float)dVar12) {
          dVar12 = (double)_fabs(dVar13);
          if (1.4210855e-14 <= (float)dVar12) {
            dVar12 = (double)_sqrt(dVar13);
            local_d0 = local_d0 * (1.0 / (float)dVar12);
            local_cc = local_cc * (1.0 / (float)dVar12);
          }
          else {
            local_d0 = 0.0;
            local_cc = 0.0;
          }
        }
        local_c0 = (float)(dVar14 * (double)(float)(dVar11 * (double)local_cc)) * 0.65 + local_c0;
        local_c8 = (float)(dVar14 * (double)(float)(dVar11 * (double)local_d0)) * 0.65 + local_c8;
        local_98 = 0.0;
        local_94 = 0.0;
        local_90 = 0.0;
        (**(code **)(*IAIEnvironment::instance + 0xb8))
                  ((double)local_e0,(double)local_dc,IAIEnvironment::instance,param_2);
        (**(code **)(*IAIEnvironment::instance + 0xb8))
                  ((double)local_c8,(double)local_c0,IAIEnvironment::instance,param_2);
        local_c4 = (local_c4 - local_f0) + local_e8;
        ref2::vec2ToVec3XZ((Vec2 *)&local_d0,(Vec3 *)&local_b0);
        local_a4 = local_ac * local_b4 - local_a8 * local_b8;
        local_a0 = local_a8 * local_bc - local_b0 * local_b4;
        local_9c = local_b0 * local_b8 - local_ac * local_bc;
        local_a8 = local_bc * local_a0 - local_b8 * local_a4;
        local_b0 = local_b8 * local_9c - local_b4 * local_a0;
        local_ac = local_b4 * local_a4 - local_bc * local_9c;
        iVar7 = (**(code **)(*piVar2 + 0x28))(uVar4);
        _local_78 = CONCAT44(local_bc,local_b8);
        _local_70 = CONCAT44(local_b4,(int)*(undefined8 *)(iVar7 + 0x18));
        _local_88 = CONCAT44(local_a4,local_a0);
        _local_80 = CONCAT44(local_9c,(int)*(undefined8 *)(iVar7 + 8));
        _local_68 = CONCAT44(local_b0,local_ac);
        _local_60 = CONCAT44(local_a8,(int)*(undefined8 *)(iVar7 + 0x28));
        _local_58 = CONCAT44(local_c8,local_c4);
        _local_50 = CONCAT44(local_c0,(int)*(undefined8 *)(iVar7 + 0x38));
        piVar2 = (int *)piVar2[8];
        uVar5 = (**(code **)(*param_2 + 0xd8))(param_2);
        (**(code **)(*piVar2 + 0xac))(piVar2,&local_88,uVar5);
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
    }
  }
  else {
    *param_5 = 1;
    *param_3 = 1;
  }
  return 1;
}


