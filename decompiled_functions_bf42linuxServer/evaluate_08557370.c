// Original: evaluate
// Cleaned: evaluate
// Address: 0x08557370


/* dice::bf::ai::BAPConObjectDistanceToPoint::evaluate(dice::bf::ai::Bot*) */

undefined4 dice::bf::ai::BAPConObjectDistanceToPoint::evaluate(Bot *param_1)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  Vec3 *pVVar11;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPConObjectDistanceToPoint.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x58;
  uVar2 = *(uint *)(param_1 + 8) & 0xffff;
  if ((uVar2 == 0) ||
     (iVar1 = *informationManager + uVar2 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(param_1 + 8) >> 0x10)) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(iVar1 + -8);
  }
  if (piVar6 == (int *)0x0) {
    return 1;
  }
  if (param_1[0x14] == (Bot)0x0) {
    if (param_1[0x15] != (Bot)0x0) {
      pVVar11 = (Vec3 *)&local_3c;
      puVar4 = (undefined4 *)(**(code **)(*piVar6 + 0x1c))(piVar6);
      local_3c = *puVar4;
      local_38 = puVar4[1];
      local_34 = puVar4[2];
      goto LAB_085574a0;
    }
    pfVar3 = (float *)(**(code **)(*piVar6 + 0x1c))(piVar6);
    lVar8 = (longdouble)*pfVar3 - (longdouble)*(float *)(param_1 + 0x18);
    lVar9 = (longdouble)pfVar3[1] - (longdouble)*(float *)(param_1 + 0x1c);
    lVar10 = (longdouble)pfVar3[2] - (longdouble)*(float *)(param_1 + 0x20);
  }
  else {
    piVar5 = (int *)0x0;
    if (piVar6 != (int *)0xffffffdc) {
      piVar5 = (int *)piVar6[0xb];
    }
    if (piVar5 == (int *)0x0) {
      pfVar3 = (float *)(**(code **)(*piVar6 + 0x1c))(piVar6);
      local_1c = *pfVar3;
      local_18 = pfVar3[1];
      local_14 = pfVar3[2];
    }
    else {
      (**(code **)(*piVar5 + 0x28))(piVar5,&local_1c,1,1);
    }
    if (param_1[0x15] != (Bot)0x0) {
      pVVar11 = (Vec3 *)&local_2c;
      local_2c = local_1c;
      local_28 = local_18;
      local_24 = local_14;
LAB_085574a0:
      lVar8 = (longdouble)ref2::distXZSqr(pVVar11,(Vec3 *)(param_1 + 0x18));
      goto LAB_08557450;
    }
    lVar8 = (longdouble)local_1c - (longdouble)*(float *)(param_1 + 0x18);
    lVar9 = (longdouble)local_18 - (longdouble)*(float *)(param_1 + 0x1c);
    lVar10 = (longdouble)local_14 - (longdouble)*(float *)(param_1 + 0x20);
  }
  lVar8 = lVar10 * lVar10 + lVar8 * lVar8 + lVar9 * lVar9;
LAB_08557450:
  uVar7 = 0;
  if (((longdouble)*(float *)(param_1 + 0xc) <= lVar8) &&
     (lVar8 <= (longdouble)*(float *)(param_1 + 0x10))) {
    uVar7 = 1;
  }
  return uVar7;
}

