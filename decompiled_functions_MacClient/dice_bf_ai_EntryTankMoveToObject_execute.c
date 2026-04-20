/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryTankMoveToObject::execute
 * Entry: 00641bd4
 * Naming: semantic
 */


/* dice::bf::ai::EntryTankMoveToObject::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryTankMoveToObject::execute
          (undefined8 param_1_00,int *param_1,int *param_2,char *param_3,undefined1 *param_5)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar11;
  ulonglong uVar5;
  AIObjectPhysical *this;
  int iVar6;
  Pos3 *pPVar7;
  undefined8 *puVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  double dVar16;
  double dVar17;
  float local_a0;
  float local_9c;
  float local_98 [2];
  float local_90;
  float local_8c;
  undefined8 local_88;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64 [3];
  undefined1 auStack_58 [8];
  float local_50;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar13 = currentCheckpoint * 4;
  local_90 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar13) = "EntryTankMoveToObject.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0x4b;
  local_8c = 0.0;
  local_80 = 0.0;
  local_7c = 0.0;
  cVar11 = (*(code *)**(undefined4 **)param_1[0x13])((undefined4 *)param_1[0x13],param_2);
  if (cVar11 == '\0') {
    *param_5 = 0;
    uVar5 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar5 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar5 = 0;
    }
    else {
      uVar5 = (ulonglong)*puVar2;
    }
    piVar3 = (int *)uVar5;
    if (uVar5 == 0xffffffffffffffdc) {
      piVar12 = (int *)0x0;
      iVar13 = 0;
      iVar14 = 0;
    }
    else {
      piVar12 = (int *)piVar3[0xb];
      iVar13 = piVar3[0xe];
      iVar14 = piVar3[9];
    }
    if ((((uVar5 == 0) || (piVar12 == (int *)0x0)) || (iVar13 == 0)) || (iVar14 == 0)) {
      *param_5 = 1;
      *param_3 = '\0';
    }
    else {
      this = (AIObjectPhysical *)(**(code **)(*(int *)piVar3[8] + 0x98))((int *)piVar3[8],1);
      cVar11 = AIObjectPhysical::hasPhysicsEnabled(this);
      if (cVar11 == '\0') {
        iVar6 = (**(code **)(*piVar3 + 0x30))(uVar5);
        AIObjectPhysical::enablePhysics(this,iVar6);
      }
      uVar1 = param_1[0x19];
      if (((uVar1 & 0xffff) == 0) ||
         (puVar4 = (undefined4 *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
         uVar1 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
        piVar15 = (int *)0x0;
      }
      else {
        piVar15 = (int *)*puVar4;
      }
      if (piVar15 == (int *)0x0) {
        *param_5 = 1;
        *param_3 = '\0';
      }
      else {
        pPVar7 = (Pos3 *)(**(code **)(*piVar3 + 0x1c))(uVar5);
        ref2::pos3ToPos2XZ(pPVar7,(Pos2 *)&local_90);
        (**(code **)(*param_1 + 0x34))(param_1,param_2,0);
        puVar8 = (undefined8 *)(**(code **)(*param_1 + 0x24))(param_1,param_3);
        local_88 = *puVar8;
        if (*param_3 == '\0') {
          *param_5 = 1;
        }
        else {
          pfVar9 = (float *)(**(code **)(*piVar15 + 0x1c))(piVar15);
          pfVar10 = (float *)(**(code **)(*piVar3 + 0x1c))(uVar5);
          local_6c = pfVar9[1] - pfVar10[1];
          local_70 = *pfVar9 - *pfVar10;
          local_68 = pfVar9[2] - pfVar10[2];
          _sqrt((double)(local_68 * local_68 + local_70 * local_70 + local_6c * local_6c));
          local_7c = local_88._4_4_ - local_8c;
          local_80 = local_88._0_4_ - local_90;
          dVar16 = (double)_sqrt((double)(local_80 * local_80 + local_7c * local_7c));
          dVar17 = (double)(float)dVar16;
          dVar16 = (double)(**(code **)(*param_1 + 0x28))(param_1);
          if (dVar16 <= dVar17) {
            local_80 = local_80 * (float)(1.0 / dVar17);
            local_7c = local_7c * (float)(1.0 / dVar17);
            cVar11 = __ZN4dice2bf2ai14CommonControls20actionStatusDecisionEPNS1_3BotEPNS1_11InformationERKNS_4ref24Vec2EPNS1_10BAPAMoveToERfSN_SN_
                               (param_2,uVar5,&local_80,param_1,&local_a0,&local_9c,local_98);
            *param_3 = cVar11;
            if (cVar11 != '\0') {
              iVar6 = (**(code **)(**(int **)(piVar12[1] + 0x20) + 0x98))
                                (*(int **)(piVar12[1] + 0x20),2);
              cVar11 = __ZN4dice2bf2ai11TankControl23controlTowardsDirectionEPNS1_11InformationEPNS1_14IPIControlInfoEPNS1_9IPIMobileEPNS1_11IPIPhysicalEPNS_4ref22io11PlayerInputERKNSL_4Vec2Efffff
                                 ((double)*(float *)(*(int *)(iVar6 + 0x14) + 8),(double)local_a0,
                                  (double)local_9c,(double)local_98[0],0x403e000000000000,uVar5,
                                  iVar13,piVar12,iVar14,param_2[1],&local_80);
              *param_3 = cVar11;
              if (cVar11 != '\0') {
                (**(code **)(*piVar3 + 0x2c))(auStack_58,uVar5);
                dVar16 = (double)local_50;
                (**(code **)(*piVar3 + 0x2c))(local_64,uVar5);
                fStack_74 = (float)dVar16;
                dVar17 = (double)(local_64[0] * local_64[0] + (float)(dVar16 * dVar16));
                local_78 = local_64[0];
                dVar16 = (double)_fabs((double)(float)(dVar17 - 1.0));
                if (1.1920929e-07 <= (float)dVar16) {
                  dVar16 = (double)_fabs(dVar17);
                  if (1.4210855e-14 <= (float)dVar16) {
                    dVar16 = (double)_sqrt(dVar17);
                    local_78 = local_78 * (1.0 / (float)dVar16);
                    fStack_74 = fStack_74 * (1.0 / (float)dVar16);
                  }
                  else {
                    local_78 = 0.0;
                    fStack_74 = 0.0;
                  }
                }
                *(ulonglong *)(param_1 + 0x16) = CONCAT44(local_78,fStack_74);
                dVar16 = (double)(**(code **)(*piVar12 + 0x1c))(piVar12);
                param_1[0x15] = (int)(float)dVar16;
              }
            }
          }
          else {
            cVar11 = TankControl::resetControls(param_2[1],1,0,0);
            *param_3 = cVar11;
            *param_5 = 0;
          }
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


