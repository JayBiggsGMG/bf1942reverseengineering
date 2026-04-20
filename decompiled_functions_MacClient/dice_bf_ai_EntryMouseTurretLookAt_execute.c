/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryMouseTurretLookAt::execute
 * Entry: 0063cc5c
 * Naming: semantic
 */


/* dice::bf::ai::EntryMouseTurretLookAt::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryMouseTurretLookAt::execute
          (undefined8 param_1_00,int *param_1,int *param_2,char *param_3,undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  float fVar4;
  char cVar9;
  ulonglong uVar5;
  AIPlayer *pAVar6;
  Mat4 *pMVar7;
  int iVar8;
  IPIControlInfo *pIVar10;
  PlayerInput *pPVar11;
  double dVar12;
  double dVar13;
  float fStack_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  pIVar10 = (IPIControlInfo *)&currentCheckpoint;
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  local_58 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar1) = "EntryMouseTurretLookAt.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x43;
  local_54 = 0.0;
  local_50 = 0.0;
  cVar9 = (*(code *)**(undefined4 **)param_1[5])((undefined4 *)param_1[5],param_2);
  if (cVar9 == '\0') {
    *param_5 = 0;
    uVar5 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar5 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      uVar5 = 0;
    }
    else {
      uVar5 = (ulonglong)*puVar3;
    }
    if (uVar5 == 0) {
      *param_5 = 1;
      *param_3 = '\0';
      param_1[7] = (int)3.1415927;
    }
    else {
      (**(code **)(*param_1 + 0x1c))(&local_4c,param_1,param_3);
      local_58 = local_4c;
      local_54 = local_48;
      local_50 = local_44;
      if (*param_3 == '\0') {
        *param_5 = 0;
        param_1[7] = (int)3.1415927;
      }
      else {
        if (uVar5 == 0xffffffffffffffdc) {
          pPVar11 = (PlayerInput *)0x0;
        }
        else {
          pPVar11 = *(PlayerInput **)((int)uVar5 + 0x38);
        }
        dVar13 = (double)(local_44 * local_44 + local_4c * local_4c + local_48 * local_48);
        dVar12 = (double)_fabs((double)(float)(dVar13 - 1.0));
        if (1.1920929e-07 <= (float)dVar12) {
          dVar12 = (double)_fabs(dVar13);
          if (1.1920929e-07 <= (float)dVar12) {
            dVar12 = (double)_sqrt(dVar13);
            fVar4 = 1.0 / (float)dVar12;
            local_58 = local_58 * fVar4;
            local_54 = local_54 * fVar4;
            local_50 = local_50 * fVar4;
          }
          else {
            local_58 = 0.0;
            local_54 = 0.0;
            local_50 = 0.0;
          }
        }
        *param_3 = '\x01';
        pAVar6 = (AIPlayer *)(**(code **)(*param_2 + 0xb4))(param_2);
        pMVar7 = (Mat4 *)AIPlayer::getCameraTransformation(pAVar6);
        mouseControlLookAtDirection
                  ((Vec3 *)&local_58,pMVar7,&fStack_60,&local_5c,(float)param_1[6],pIVar10,pPVar11,
                   (__bool8 *)param_2[1]);
        param_1[7] = (int)local_5c;
        pAVar6 = (AIPlayer *)(**(code **)(*param_2 + 0xb4))(param_2);
        iVar8 = AIPlayer::getCameraTransformation(pAVar6);
        iVar1 = *(int *)(iVar8 + 0x24);
        iVar2 = *(int *)(iVar8 + 0x28);
        param_1[9] = *(int *)(iVar8 + 0x20);
        param_1[10] = iVar1;
        param_1[0xb] = iVar2;
      }
    }
  }
  else {
    *param_5 = 1;
    *param_3 = '\x01';
    param_1[7] = (int)3.1415927;
  }
  return 1;
}


