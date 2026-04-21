/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryPlaneMoveToObject::execute
 * Entry: 0063f738
 * Naming: semantic
 */


/* dice::bf::ai::EntryPlaneMoveToObject::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryPlaneMoveToObject::execute
          (undefined8 param_1_00,BAPAMoveTo3dObject *param_1,int *param_2,undefined1 *param_3,
          undefined1 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  char cVar12;
  ulonglong uVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined1 uVar13;
  ulonglong uVar14;
  int *piVar15;
  double dVar16;
  double extraout_f1;
  double dVar17;
  double dVar18;
  double dVar19;
  float local_80;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar5 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar5) = 0x45;
  *(char **)(&codeCheckpointsStr + iVar5) = "EntryPlaneMoveToObject.cpp";
  cVar12 = (**(code **)**(undefined4 **)(param_1 + 0x24))(*(undefined4 **)(param_1 + 0x24),param_2);
  if (cVar12 == '\0') {
    *param_5 = 0;
  }
  else {
    *param_5 = 1;
    *param_3 = 1;
  }
  uVar6 = (**(code **)(*param_2 + 0xd0))(param_2);
  if ((uVar6 & 0xffff) != 0) {
    puVar4 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar6 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(puVar4 + 1)) {
      uVar6 = (ulonglong)*puVar4;
      goto LAB_0063f840;
    }
  }
  uVar6 = 0;
LAB_0063f840:
  piVar15 = (int *)uVar6;
  (**(code **)(*piVar15 + 0x1c))(uVar6);
  uVar1 = *(uint *)(param_1 + 0x14);
  if (((uVar1 & 0xffff) == 0) ||
     (puVar4 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
    uVar14 = 0;
  }
  else {
    uVar14 = (ulonglong)*puVar4;
  }
  if ((uVar6 == 0) || (uVar14 == 0)) {
    *param_5 = 1;
    *param_3 = 0;
  }
  else {
    puVar7 = (undefined4 *)(**(code **)(*piVar15 + 0x28))(uVar6);
    if (uVar6 == 0xffffffffffffffdc) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)piVar15[0xb];
    }
    dVar16 = (double)(**(code **)(*piVar8 + 0x1c))();
    piVar8 = (int *)uVar14;
    if ((piVar8[1] & 0x10U) == 0) {
      local_80 = 1.0;
    }
    else {
      if ((*(uint *)(param_2[1] + 0xe0) & 8) == 0) {
        local_80 = 0.0;
      }
      else {
        local_80 = *(float *)(param_2[1] + 0xc);
      }
      pfVar9 = (float *)(**(code **)(*piVar15 + 0x1c))(uVar6);
      pfVar10 = (float *)(**(code **)(*piVar8 + 0x1c))(uVar14);
      dVar19 = (double)*(float *)(param_1 + 0x18);
      dVar18 = (double)((pfVar9[2] - pfVar10[2]) * (pfVar9[2] - pfVar10[2]) +
                       (*pfVar9 - *pfVar10) * (*pfVar9 - *pfVar10) +
                       (pfVar9[1] - pfVar10[1]) * (pfVar9[1] - pfVar10[1]));
      if ((piVar8[4] & 4U) == 0) {
        dVar17 = (double)*(float *)(param_1 + 0x20);
      }
      else {
        if (uVar14 == 0xffffffffffffffdc) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = (int *)piVar8[0xb];
        }
        pfVar10 = (float *)(**(code **)(*piVar15 + 0x1c))();
        dVar17 = extraout_f1;
      }
      if ((double)(float)(dVar19 * dVar19) < dVar18) {
        if ((double)((float)(dVar19 * 2.0) * (float)(dVar19 * 2.0)) < dVar18) {
          local_80 = 1.0;
        }
        else {
          updateLinear((float)((double)(float)(dVar17 * dVar18) / dVar19),(float)dVar16,
                       *(float *)(param_1 + 0x34),pfVar10,-1.0,1.0,1.0);
        }
      }
      else {
        updateLinear((float)dVar17,(float)dVar16,*(float *)(param_1 + 0x34),pfVar10,-1.0,1.0,1.0);
      }
      *(float *)(param_1 + 0x34) = (float)dVar16;
    }
    puVar11 = (undefined4 *)BAPAMoveTo3dObject::getFirstPoint(param_1);
    uVar13 = __ZN4dice2bf2ai12PlaneControl12towardsPointEPNS1_3BotEPNS1_11InformationENS_4ref24Pos3EfRKNS7_4Vec3ESL_SL_fPNS7_2io11PlayerInputE
                       ((double)local_80,(double)*(float *)(param_1 + 0x44),param_2,uVar6,*puVar11,
                        puVar11[1],puVar11[2]);
    *param_3 = uVar13;
    uVar2 = puVar7[9];
    uVar3 = puVar7[10];
    *(undefined4 *)(param_1 + 0x68) = puVar7[8];
    *(undefined4 *)(param_1 + 0x6c) = uVar2;
    *(undefined4 *)(param_1 + 0x70) = uVar3;
    uVar2 = puVar7[5];
    uVar3 = puVar7[6];
    *(undefined4 *)(param_1 + 0x50) = puVar7[4];
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    *(undefined4 *)(param_1 + 0x5c) = *puVar7;
    *(undefined4 *)(param_1 + 0x60) = uVar2;
    *(undefined4 *)(param_1 + 100) = uVar3;
    *(undefined4 *)(param_1 + 0x78) = puVar7[0xd];
  }
  return 1;
}


