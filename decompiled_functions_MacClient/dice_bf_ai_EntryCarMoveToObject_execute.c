/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryCarMoveToObject::execute
 * Entry: 00638514
 * Naming: semantic
 */


/* dice::bf::ai::EntryCarMoveToObject::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryCarMoveToObject::execute
          (undefined8 param_1_00,int *param_1,int *param_2,char *param_3,undefined1 *param_5)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar11;
  ulonglong uVar6;
  AIObjectPhysical *this;
  int iVar7;
  undefined8 *puVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar12;
  int iVar13;
  int *piVar14;
  double dVar15;
  double dVar16;
  float local_80;
  float local_7c;
  float local_78 [2];
  undefined8 local_70;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  
  cVar11 = (*(code *)**(undefined4 **)param_1[0x13])((undefined4 *)param_1[0x13],param_2);
  if (cVar11 == '\0') {
    *param_5 = 0;
    uVar6 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar6 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar6 = 0;
    }
    else {
      uVar6 = (ulonglong)*puVar2;
    }
    uVar1 = param_1[0x19];
    if (((uVar1 & 0xffff) == 0) ||
       (piVar3 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(piVar3 + 1))) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar3;
    }
    if ((iVar5 != 0) && (uVar6 != 0)) {
      piVar3 = (int *)uVar6;
      if (((piVar3[4] & 4U) != 0) && ((piVar3[4] & 1U) != 0)) {
        if (uVar6 == 0xffffffffffffffdc) {
          iVar5 = 0;
          iVar12 = 0;
          iVar13 = 0;
        }
        else {
          iVar5 = piVar3[0xe];
          iVar12 = piVar3[0xb];
          iVar13 = piVar3[9];
        }
        this = (AIObjectPhysical *)(**(code **)(*(int *)piVar3[8] + 0x98))((int *)piVar3[8],1);
        cVar11 = AIObjectPhysical::hasPhysicsEnabled(this);
        if (cVar11 == '\0') {
          iVar7 = (**(code **)(*piVar3 + 0x30))(uVar6);
          AIObjectPhysical::enablePhysics(this,iVar7);
        }
        uVar1 = param_1[0x19];
        if (((uVar1 & 0xffff) == 0) ||
           (puVar4 = (undefined4 *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
           uVar1 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
          piVar14 = (int *)0x0;
        }
        else {
          piVar14 = (int *)*puVar4;
        }
        if (piVar14 == (int *)0x0) {
          *param_5 = 1;
          *param_3 = '\0';
          return 1;
        }
        (**(code **)(*param_1 + 0x34))(param_1,param_2,0);
        puVar8 = (undefined8 *)(**(code **)(*param_1 + 0x24))(param_1,param_3);
        local_70 = *puVar8;
        if (*param_3 == '\0') {
          *param_5 = 1;
          return 1;
        }
        pfVar9 = (float *)(**(code **)(*piVar14 + 0x1c))(piVar14);
        pfVar10 = (float *)(**(code **)(*piVar3 + 0x1c))(uVar6);
        local_54 = pfVar9[1] - pfVar10[1];
        local_58 = *pfVar9 - *pfVar10;
        local_50 = pfVar9[2] - pfVar10[2];
        _sqrt((double)(local_50 * local_50 + local_58 * local_58 + local_54 * local_54));
        iVar7 = (**(code **)(*piVar3 + 0x1c))(uVar6);
        dVar15 = (double)*(float *)(iVar7 + 8);
        pfVar9 = (float *)(**(code **)(*piVar3 + 0x1c))(uVar6);
        fStack_5c = (float)((double)local_70._4_4_ - dVar15);
        local_60 = local_70._0_4_ - *pfVar9;
        fStack_64 = fStack_5c;
        local_68 = local_60;
        dVar15 = (double)_sqrt((double)(local_60 * local_60 + fStack_5c * fStack_5c));
        dVar16 = (double)(float)dVar15;
        dVar15 = (double)(**(code **)(*param_1 + 0x28))(param_1);
        if (dVar16 < dVar15) {
          cVar11 = CarControl::resetControls(param_2[1],1,0,0);
          *param_3 = cVar11;
          *param_5 = 0;
          return 1;
        }
        _local_68 = CONCAT44(local_68 * (float)(1.0 / dVar16),fStack_64 * (float)(1.0 / dVar16));
        cVar11 = __ZN4dice2bf2ai14CommonControls20actionStatusDecisionEPNS1_3BotEPNS1_11InformationERKNS_4ref24Vec2EPNS1_10BAPAMoveToERfSN_SN_
                           (param_2,uVar6,&local_68,param_1,&local_80,&local_7c,local_78);
        *param_3 = cVar11;
        if (cVar11 == '\0') {
          return 1;
        }
        piVar3 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
        iVar7 = (**(code **)(*piVar3 + 0x98))(piVar3,2);
        cVar11 = __ZN4dice2bf2ai10CarControl23controlTowardsDirectionEPNS1_11InformationEPNS1_14IPIControlInfoEPNS1_9IPIMobileEPNS1_11IPIPhysicalEPNS_4ref22io11PlayerInputERKNSL_4Vec2Effff
                           ((double)*(float *)(*(int *)(iVar7 + 0x14) + 8),(double)local_80,
                            (double)local_7c,(double)local_78[0],uVar6,iVar5,iVar12,iVar13,
                            param_2[1],&local_68);
        *param_3 = cVar11;
        return 1;
      }
    }
    *param_5 = 1;
    *param_3 = '\0';
  }
  else {
    *param_5 = 1;
    *param_3 = '\x01';
  }
  return 1;
}


