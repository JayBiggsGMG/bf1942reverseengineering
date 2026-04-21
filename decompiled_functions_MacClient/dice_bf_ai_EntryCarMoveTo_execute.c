/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryCarMoveTo::execute
 * Entry: 00637f88
 * Naming: semantic
 */


/* dice::bf::ai::EntryCarMoveTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryCarMoveTo::execute
          (undefined8 param_1_00,BAPAMoveTo *param_1,int *param_2,char *param_3,undefined1 *param_5)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar4;
  char cVar9;
  ulonglong uVar3;
  AIObjectPhysical *this;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  float *pfVar8;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  float local_70;
  float local_6c;
  float local_68 [2];
  undefined8 local_60;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  
  puVar4 = (undefined4 *)BAPAMoveTo::getBreakCondition(param_1);
  cVar9 = (**(code **)*puVar4)(puVar4,param_2);
  if (cVar9 == '\0') {
    *param_5 = 0;
    uVar3 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar3 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar3 = 0;
    }
    else {
      uVar3 = (ulonglong)*puVar2;
    }
    if (uVar3 == 0) {
      *param_5 = 1;
      *param_3 = '\0';
    }
    else {
      piVar1 = (int *)uVar3;
      this = (AIObjectPhysical *)(**(code **)(*(int *)piVar1[8] + 0x98))((int *)piVar1[8],1);
      cVar9 = AIObjectPhysical::hasPhysicsEnabled(this);
      if (cVar9 == '\0') {
        iVar5 = (**(code **)(*piVar1 + 0x30))(uVar3);
        AIObjectPhysical::enablePhysics(this,iVar5);
      }
      if (uVar3 == 0xffffffffffffffdc) {
        iVar5 = 0;
        iVar11 = 0;
        iVar12 = 0;
      }
      else {
        iVar5 = piVar1[0xb];
        iVar11 = piVar1[0xe];
        iVar12 = piVar1[9];
      }
      if (((iVar5 == 0) || (iVar11 == 0)) || (iVar12 == 0)) {
        *param_5 = 1;
        *param_3 = '\0';
      }
      else {
        (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
        puVar6 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
        local_60 = *puVar6;
        if (*param_3 == '\0') {
          *param_5 = 1;
        }
        else {
          iVar7 = (**(code **)(*piVar1 + 0x1c))(uVar3);
          dVar13 = (double)*(float *)(iVar7 + 8);
          pfVar8 = (float *)(**(code **)(*piVar1 + 0x1c))(uVar3);
          fStack_4c = (float)((double)local_60._4_4_ - dVar13);
          local_50 = local_60._0_4_ - *pfVar8;
          fStack_54 = fStack_4c;
          local_58 = local_50;
          dVar13 = (double)_sqrt((double)(local_50 * local_50 + fStack_4c * fStack_4c));
          dVar14 = (double)(float)dVar13;
          dVar13 = (double)(**(code **)(*(int *)param_1 + 0x28))(param_1);
          if (dVar13 <= dVar14) {
            _local_58 = CONCAT44(local_58 * (float)(1.0 / dVar14),fStack_54 * (float)(1.0 / dVar14))
            ;
            cVar9 = __ZN4dice2bf2ai14CommonControls20actionStatusDecisionEPNS1_3BotEPNS1_11InformationERKNS_4ref24Vec2EPNS1_10BAPAMoveToERfSN_SN_
                              (param_2,uVar3,&local_58,param_1,&local_70,&local_6c,local_68);
            *param_3 = cVar9;
            if (cVar9 != '\0') {
              piVar1 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
              iVar7 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
              cVar9 = __ZN4dice2bf2ai10CarControl23controlTowardsDirectionEPNS1_11InformationEPNS1_14IPIControlInfoEPNS1_9IPIMobileEPNS1_11IPIPhysicalEPNS_4ref22io11PlayerInputERKNSL_4Vec2Effff
                                ((double)*(float *)(*(int *)(iVar7 + 0x14) + 8),(double)local_70,
                                 (double)local_6c,(double)local_68[0],uVar3,iVar11,iVar5,iVar12,
                                 param_2[1],&local_58);
              *param_3 = cVar9;
            }
          }
          else {
            cVar9 = CarControl::resetControls(param_2[1],1,0,0);
            *param_3 = cVar9;
            uVar10 = (**(code **)(*param_2 + 0x118))(param_2);
            *param_5 = uVar10;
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


