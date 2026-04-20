// Original: evaluate
// Cleaned: evaluate
// Address: 0x0855B830


/* dice::bf::ai::BAPConPosition::evaluate(dice::bf::ai::Bot*) */

bool __thiscall dice::bf::ai::BAPConPosition::evaluate(BAPConPosition *this,Bot *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar7;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar8;
  bool bVar9;
  
  piVar8 = informationManager;
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar4 & 0xffff) == 0) ||
     (iVar1 = *piVar8 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != uVar4 >> 0x10)) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = *(int **)(iVar1 + -8);
  }
  if (piVar8 == (int *)0x0) {
    uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
    currentCheckpoint = uVar4;
    *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIBotActionPlan/BAPConPosition.cpp";
    *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x5b;
    bVar9 = true;
  }
  else {
    if (this[0x10] == (BAPConPosition)0x0) {
      pfVar6 = (float *)(**(code **)(*piVar8 + 0x1c))(piVar8);
      fVar2 = *pfVar6 - **(float **)(this + 8);
      fVar3 = pfVar6[2] - (*(float **)(this + 8))[1];
      fVar2 = fVar3 * fVar3 + fVar2 * fVar2;
      bVar7 = *(float *)(this + 0xc) < fVar2 |
              (byte)((ushort)((ushort)(NAN(*(float *)(this + 0xc)) || NAN(fVar2)) << 10) >> 8);
    }
    else {
      pfVar6 = *(float **)(this + 8);
      pfVar5 = (float *)(**(code **)(*piVar8 + 0x1c))(piVar8);
      fVar2 = (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]) +
              (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
              (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]);
      bVar7 = *(float *)(this + 0xc) < fVar2 |
              (byte)((ushort)((ushort)(NAN(*(float *)(this + 0xc)) || NAN(fVar2)) << 10) >> 8);
    }
    bVar9 = bVar7 == 0;
  }
  return bVar9;
}

