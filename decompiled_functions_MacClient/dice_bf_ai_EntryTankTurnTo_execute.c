/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryTankTurnTo::execute
 * Entry: 00642528
 * Naming: semantic
 */


/* dice::bf::ai::EntryTankTurnTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryTankTurnTo::execute
          (undefined8 param_1_00,int *param_1,int *param_2,char *param_3,undefined1 *param_5)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  char cVar9;
  ulonglong uVar4;
  AIObjectPhysical *this;
  int iVar5;
  Pos3 *pPVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int *piVar10;
  double dVar11;
  double dVar12;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar5 = currentCheckpoint * 4;
  local_90 = 0.0;
  *(undefined4 *)(&codeCheckpointsInt + iVar5) = 0x4a;
  *(char **)(&codeCheckpointsStr + iVar5) = "EntryTankTurnTo.cpp";
  local_8c = 0.0;
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  cVar9 = (*(code *)**(undefined4 **)param_1[5])((undefined4 *)param_1[5],param_2);
  if (cVar9 == '\0') {
    *param_5 = 0;
    uVar4 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar1 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)*puVar1;
    }
    if (uVar4 == 0) {
      *param_5 = 1;
      *param_3 = '\0';
    }
    else {
      piVar2 = (int *)uVar4;
      this = (AIObjectPhysical *)(**(code **)(*(int *)piVar2[8] + 0x98))((int *)piVar2[8],1);
      cVar9 = AIObjectPhysical::hasPhysicsEnabled(this);
      if (cVar9 == '\0') {
        iVar5 = (**(code **)(*piVar2 + 0x30))(uVar4);
        AIObjectPhysical::enablePhysics(this,iVar5);
      }
      if (uVar4 == 0xffffffffffffffdc) {
        piVar10 = (int *)0x0;
        iVar5 = 0;
        iVar3 = 0;
      }
      else {
        piVar10 = (int *)piVar2[0xb];
        iVar5 = piVar2[0xe];
        iVar3 = piVar2[9];
      }
      if (((piVar10 == (int *)0x0) || (iVar5 == 0)) || (iVar3 == 0)) {
        *param_5 = 1;
        *param_3 = '\0';
      }
      else {
        pPVar6 = (Pos3 *)(**(code **)(*piVar2 + 0x1c))(uVar4);
        ref2::pos3ToPos2XZ(pPVar6,(Pos2 *)&local_90);
        (**(code **)(*param_1 + 0x1c))(&local_64,param_1,param_3);
        local_70 = local_64;
        local_6c = (float)local_60;
        local_68 = (float)local_5c;
        if (*param_3 == '\0') {
          *param_5 = 1;
        }
        else {
          local_88 = 0.0;
          local_84 = 0.0;
          local_80 = 0.0;
          local_7c = 0.0;
          local_78 = 0.0;
          local_74 = 0.0;
          pfVar7 = (float *)ref2::vec3ToVec2XZ((Vec3 *)&local_70,(Vec2 *)&local_88);
          dVar12 = (double)(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1]);
          dVar11 = (double)_fabs((double)(float)(dVar12 - 1.0));
          if (1.1920929e-07 <= (float)dVar11) {
            dVar11 = (double)_fabs(dVar12);
            if (1.4210855e-14 <= (float)dVar11) {
              dVar11 = (double)_sqrt(dVar12);
              *pfVar7 = *pfVar7 * (1.0 / (float)dVar11);
              pfVar7[1] = pfVar7[1] * (1.0 / (float)dVar11);
            }
            else {
              *pfVar7 = 0.0;
              pfVar7[1] = 0.0;
            }
          }
          iVar5 = (**(code **)(*piVar2 + 0x28))(uVar4);
          local_58 = *(undefined4 *)(iVar5 + 0x20);
          local_54 = *(undefined4 *)(iVar5 + 0x24);
          local_50 = *(undefined4 *)(iVar5 + 0x28);
          pfVar7 = (float *)ref2::vec3ToVec2XZ((Vec3 *)&local_58,(Vec2 *)&local_80);
          dVar12 = (double)(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1]);
          dVar11 = (double)_fabs((double)(float)(dVar12 - 1.0));
          if (1.1920929e-07 <= (float)dVar11) {
            dVar11 = (double)_fabs(dVar12);
            if (1.4210855e-14 <= (float)dVar11) {
              dVar11 = (double)_sqrt(dVar12);
              *pfVar7 = *pfVar7 * (1.0 / (float)dVar11);
              pfVar7[1] = pfVar7[1] * (1.0 / (float)dVar11);
            }
            else {
              *pfVar7 = 0.0;
              pfVar7[1] = 0.0;
            }
          }
          puVar8 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(uVar4);
          local_4c = *puVar8;
          local_48 = puVar8[1];
          local_44 = puVar8[2];
          pfVar7 = (float *)ref2::vec3ToVec2XZ((Vec3 *)&local_4c,(Vec2 *)&local_78);
          dVar12 = (double)(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1]);
          dVar11 = (double)_fabs((double)(float)(dVar12 - 1.0));
          if (1.1920929e-07 <= (float)dVar11) {
            dVar11 = (double)_fabs(dVar12);
            if (1.4210855e-14 <= (float)dVar11) {
              dVar11 = (double)_sqrt(dVar12);
              *pfVar7 = *pfVar7 * (1.0 / (float)dVar11);
              pfVar7[1] = pfVar7[1] * (1.0 / (float)dVar11);
            }
            else {
              *pfVar7 = 0.0;
              pfVar7[1] = 0.0;
            }
          }
          dVar11 = 1.0;
          dVar12 = (double)(local_88 * local_78 + local_84 * local_74);
          if ((dVar12 <= 1.0) && (dVar11 = dVar12, dVar12 < -1.0)) {
            dVar11 = -1.0;
          }
          dVar12 = (double)_acos(dVar11);
          dVar11 = -1.5707963705062866;
          dVar12 = (double)((float)dVar12 - 1.5707964);
          if ((-1.5707963705062866 <= dVar12) && (dVar11 = dVar12, 1.5707963705062866 < dVar12)) {
            dVar11 = 1.5707963705062866;
          }
          dVar12 = 0.0;
          if (local_88 * local_80 + local_84 * local_7c < 0.0) {
            if (dVar11 == 0.0) {
              dVar11 = 3.1415927410125732;
            }
            else {
              if (dVar11 <= 0.0) {
                if (dVar11 < 0.0) {
                  dVar12 = -1.0;
                }
              }
              else {
                dVar12 = 1.0;
              }
              dVar11 = (double)(float)(dVar12 * 1.5707963705062866 + dVar11);
            }
          }
          dVar12 = (double)_fabs(dVar11);
          if ((float)dVar12 <= (float)param_1[6]) {
            TankControl::resetControls(param_2[1],1,0,0);
          }
          else {
            TankControl::turnTowardsDirection(dVar11);
          }
          iVar5 = (**(code **)(*piVar2 + 0x28))(uVar4);
          local_40 = *(int *)(iVar5 + 0x20);
          local_3c = *(int *)(iVar5 + 0x24);
          local_38 = *(int *)(iVar5 + 0x28);
          param_1[10] = local_40;
          param_1[0xb] = local_3c;
          param_1[0xc] = local_38;
          dVar11 = (double)(**(code **)(*piVar10 + 0x1c))(piVar10);
          param_1[9] = (int)(float)dVar11;
        }
      }
    }
  }
  else {
    *param_5 = 1;
    *param_3 = '\x01';
  }
  return 1;
}


