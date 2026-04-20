// Original: evaluate
// Cleaned: evaluate
// Address: 0x08556D50


/* dice::bf::ai::BAPConObjectDistance::evaluate(dice::bf::ai::Bot*) */

undefined4 __thiscall
dice::bf::ai::BAPConObjectDistance::evaluate(BAPConObjectDistance *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  float local_15c;
  float local_158;
  float local_154;
  
  piVar12 = informationManager;
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIBotActionPlan/BAPConObjectDistance.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x53;
  uVar4 = *(uint *)(this + 8) & 0xffff;
  if ((uVar4 == 0) ||
     (iVar7 = *piVar12 + uVar4 * 8, (uint)*(ushort *)(iVar7 + -2) != *(uint *)(this + 8) >> 0x10)) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = *(int **)(iVar7 + -8);
  }
  if (piVar11 == (int *)0x0) {
    return 1;
  }
  uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  uVar4 = 0;
  if ((uVar5 & 0xffff) == 0) {
LAB_08556df6:
    piVar12 = (int *)0x0;
  }
  else {
    iVar7 = *piVar12 + (uVar5 & 0xffff) * 8;
    uVar4 = (uint)*(ushort *)(iVar7 + -2);
    if (uVar4 != uVar5 >> 0x10) goto LAB_08556df6;
    piVar12 = *(int **)(iVar7 + -8);
  }
  if (this[0x14] == (BAPConObjectDistance)0x0) {
    if (this[0x15] != (BAPConObjectDistance)0x0) {
      pfVar6 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
      fVar2 = *pfVar6;
      iVar7 = (**(code **)(*piVar12 + 0x1c))(piVar12);
      fVar3 = *(float *)(iVar7 + 8);
      pfVar6 = (float *)(**(code **)(*piVar11 + 0x1c))(piVar11);
      fVar1 = *pfVar6;
      iVar7 = (**(code **)(*piVar11 + 0x1c))(piVar11);
      local_154 = *(float *)(iVar7 + 8) - fVar3;
      fVar1 = (fVar1 - fVar2) * (fVar1 - fVar2);
      goto LAB_08556eaf;
    }
    pfVar6 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
    pfVar8 = (float *)(**(code **)(*piVar11 + 0x1c))(piVar11);
    local_15c = *pfVar8 - *pfVar6;
    local_158 = pfVar8[1] - pfVar6[1];
    local_154 = pfVar8[2] - pfVar6[2];
  }
  else {
    piVar10 = (int *)0x0;
    if (piVar11 != (int *)0xffffffdc) {
      piVar10 = (int *)piVar11[0xb];
    }
    if (piVar10 == (int *)0x0) {
      pfVar6 = (float *)(**(code **)(*piVar11 + 0x1c))(piVar11);
      local_15c = *pfVar6;
      local_158 = pfVar6[1];
      local_154 = pfVar6[2];
    }
    else {
      (**(code **)(*piVar10 + 0x28))(piVar10,&local_15c,uVar4,uVar4);
    }
    if (this[0x15] != (BAPConObjectDistance)0x0) {
      pfVar6 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
      fVar1 = *pfVar6;
      iVar7 = (**(code **)(*piVar12 + 0x1c))(piVar12);
      local_154 = local_154 - *(float *)(iVar7 + 8);
      fVar1 = (local_15c - fVar1) * (local_15c - fVar1);
      goto LAB_08556eaf;
    }
    pfVar6 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
    local_15c = local_15c - *pfVar6;
    local_158 = local_158 - pfVar6[1];
    local_154 = local_154 - pfVar6[2];
  }
  fVar1 = local_158 * local_158 + local_15c * local_15c;
LAB_08556eaf:
  uVar9 = 0;
  fVar1 = local_154 * local_154 + fVar1;
  if ((*(float *)(this + 0xc) <= fVar1) && (fVar1 <= *(float *)(this + 0x10))) {
    uVar9 = 1;
  }
  return uVar9;
}

