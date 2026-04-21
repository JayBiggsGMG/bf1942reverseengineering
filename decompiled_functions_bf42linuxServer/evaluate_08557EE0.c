// Original: evaluate
// Cleaned: evaluate
// Address: 0x08557EE0


/* dice::bf::ai::BAPConObjectInFront::evaluate(dice::bf::ai::Bot*) */

bool __thiscall dice::bf::ai::BAPConObjectInFront::evaluate(BAPConObjectInFront *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  piVar11 = informationManager;
  uVar8 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar8;
  *(char **)(codeCheckpointsStr + uVar8 * 4) = "AIBotActionPlan/BAPConObjectInFront.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0x1c;
  uVar8 = *(uint *)(this + 8) & 0xffff;
  if ((uVar8 == 0) ||
     (iVar9 = *piVar11 + uVar8 * 8, (uint)*(ushort *)(iVar9 + -2) != *(uint *)(this + 8) >> 0x10)) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = *(int **)(iVar9 + -8);
  }
  bVar13 = false;
  if (piVar12 != (int *)0x0) {
    uVar8 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar8 & 0xffff) == 0) ||
       (iVar9 = *piVar11 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar8 >> 0x10)) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = *(int **)(iVar9 + -8);
    }
    bVar13 = false;
    if (piVar11 != (int *)0x0) {
      iVar9 = (**(code **)(*piVar11 + 0x28))(piVar11);
      fVar5 = *(float *)(iVar9 + 0x20);
      fVar6 = *(float *)(iVar9 + 0x24);
      fVar7 = *(float *)(iVar9 + 0x28);
      pfVar10 = (float *)(**(code **)(*piVar11 + 0x1c))(piVar11);
      fVar1 = *(float *)(this + 0xc);
      fVar2 = *pfVar10;
      fVar3 = pfVar10[1];
      fVar4 = pfVar10[2];
      pfVar10 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
      bVar13 = 0.0 < fVar7 * (pfVar10[2] - (fVar1 * fVar7 + fVar4)) +
                     fVar5 * (*pfVar10 - (fVar5 * fVar1 + fVar2)) +
                     fVar6 * (pfVar10[1] - (fVar6 * fVar1 + fVar3));
    }
  }
  return bVar13;
}

