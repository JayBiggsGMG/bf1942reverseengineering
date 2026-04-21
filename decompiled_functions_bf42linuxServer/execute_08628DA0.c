// Original: execute
// Cleaned: execute
// Address: 0x08628DA0


/* dice::bf::ai::EntryPlaneMoveToObject::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryPlaneMoveToObject::execute
          (EntryPlaneMoveToObject *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  BotScript *pBVar8;
  undefined4 *puVar9;
  BotScript *pBVar10;
  int *piVar11;
  BotScript *pBVar12;
  int *piVar13;
  int *piVar14;
  longdouble lVar15;
  longdouble lVar16;
  longdouble lVar17;
  longdouble lVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIPlanInterpreter/EntryPlaneMoveToObject.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x45;
  cVar2 = (**(code **)**(undefined4 **)(param_1 + 0x24))(*(undefined4 **)(param_1 + 0x24),param_2);
  if (cVar2 == '\0') {
    *param_4 = false;
  }
  else {
    *param_4 = true;
    *param_3 = true;
  }
  piVar14 = informationManager;
  uVar4 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar4 & 0xffff) == 0) ||
     (iVar1 = *piVar14 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != uVar4 >> 0x10)) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = *(int **)(iVar1 + -8);
  }
  puVar5 = (undefined4 *)(**(code **)(*piVar14 + 0x1c))(piVar14);
  local_6c = *puVar5;
  local_68 = puVar5[1];
  local_64 = puVar5[2];
  uVar4 = *(uint *)(param_1 + 0x14) & 0xffff;
  if ((uVar4 == 0) ||
     (iVar1 = *informationManager + uVar4 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(param_1 + 0x14) >> 0x10)) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = *(int **)(iVar1 + -8);
  }
  if (piVar13 == (int *)0x0) {
    *param_4 = true;
    *param_3 = false;
    return 1;
  }
  puVar5 = (undefined4 *)(**(code **)(*piVar14 + 0x28))(piVar14);
  piVar11 = (int *)0x0;
  if (piVar14 != (int *)0xffffffdc) {
    piVar11 = (int *)piVar14[0xb];
  }
  lVar15 = (longdouble)(**(code **)(*piVar11 + 0x1c))(piVar11);
  if ((*(byte *)(piVar13 + 1) & 0x10) == 0) {
    local_90 = 1.0;
    goto LAB_08628fd9;
  }
  if ((*(uint *)(*(int *)(param_2 + 4) + 0xdc) >> 3 & 1) == 0) {
    local_90 = 0.0;
  }
  else {
    local_90 = *(float *)(*(int *)(param_2 + 4) + 0xc);
  }
  pfVar6 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
  pfVar7 = (float *)(**(code **)(*piVar14 + 0x1c))(piVar14);
  lVar16 = (longdouble)*pfVar7 - (longdouble)*pfVar6;
  local_8c = (float)lVar16;
  lVar17 = (longdouble)pfVar7[1] - (longdouble)pfVar6[1];
  local_88 = (float)lVar17;
  lVar18 = (longdouble)pfVar7[2] - (longdouble)pfVar6[2];
  local_7c = (float)lVar16;
  local_78 = (float)lVar17;
  local_84 = (float)lVar18;
  local_74 = (float)lVar18;
  lVar16 = lVar18 * lVar18 + lVar16 * lVar16 + lVar17 * lVar17;
  fVar19 = *(float *)(param_1 + 0x18);
  if (((uint)piVar13[4] >> 2 & 1) == 0) {
    lVar17 = (longdouble)*(float *)(param_1 + 0x20);
  }
  else {
    piVar11 = (int *)0x0;
    if (piVar13 != (int *)0xffffffdc) {
      piVar11 = (int *)piVar13[0xb];
    }
    lVar17 = (longdouble)(**(code **)(*piVar11 + 0x1c))(piVar11);
    lVar16 = (longdouble)(float)lVar16;
  }
  lVar18 = (longdouble)fVar19;
  if (lVar16 <= lVar18 * lVar18) {
LAB_086290e1:
    updateLinear((float)lVar17,(float)lVar15,*(float *)(param_1 + 0x34),&local_90,-1.0,1.0,1.0);
  }
  else {
    if (lVar16 <= (lVar18 + lVar18) * (lVar18 + lVar18)) {
      lVar17 = (lVar16 * lVar17) / lVar18;
      goto LAB_086290e1;
    }
    local_90 = 1.0;
  }
  *(float *)(param_1 + 0x34) = (float)lVar15;
LAB_08628fd9:
  uVar21 = *(undefined4 *)(param_2 + 4);
  pBVar8 = param_1 + 0x50;
  pBVar12 = param_1 + 0x5c;
  uVar20 = *(undefined4 *)(param_1 + 0x44);
  pBVar10 = param_1 + 0x68;
  fVar19 = local_90;
  puVar9 = (undefined4 *)BAPAMoveTo3dObject::getFirstPoint((BAPAMoveTo3dObject *)param_1);
  local_8c = (float)*puVar9;
  local_88 = (float)puVar9[1];
  local_84 = (float)puVar9[2];
  bVar3 = (bool)PlaneControl::towardsPoint
                          (param_2,piVar14,local_8c,local_88,local_84,fVar19,pBVar10,pBVar12,pBVar8,
                           uVar20,uVar21,piVar13);
  *param_3 = bVar3;
  uVar21 = puVar5[8];
  uVar20 = puVar5[9];
  *(undefined4 *)(param_1 + 0x70) = puVar5[10];
  *(undefined4 *)(param_1 + 0x68) = uVar21;
  *(undefined4 *)(param_1 + 0x6c) = uVar20;
  uVar21 = puVar5[4];
  uVar20 = puVar5[5];
  *(undefined4 *)(param_1 + 0x58) = puVar5[6];
  *(undefined4 *)(param_1 + 0x50) = uVar21;
  *(undefined4 *)(param_1 + 0x54) = uVar20;
  uVar21 = puVar5[1];
  uVar20 = puVar5[2];
  *(undefined4 *)(param_1 + 0x5c) = *puVar5;
  *(undefined4 *)(param_1 + 100) = uVar20;
  *(undefined4 *)(param_1 + 0x60) = uVar21;
  *(undefined4 *)(param_1 + 0x78) = puVar5[0xd];
  return 1;
}

