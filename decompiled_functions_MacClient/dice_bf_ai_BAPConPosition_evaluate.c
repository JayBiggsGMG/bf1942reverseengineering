/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConPosition::evaluate
 * Entry: 006eff98
 * Naming: semantic
 */


/* dice::bf::ai::BAPConPosition::evaluate(dice::bf::ai::Bot*) */

uint __thiscall dice::bf::ai::BAPConPosition::evaluate(BAPConPosition *this,Bot *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  ulonglong uVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  
  uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar5 & 0xffff) == 0) ||
     (puVar2 = (undefined4 *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3))
     , (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)*puVar2;
  }
  if (piVar6 == (int *)0x0) {
    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
    iVar1 = currentCheckpoint * 4;
    *(char **)(&codeCheckpointsStr + iVar1) = "BAPConPosition.cpp";
    uVar9 = 1;
    *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x5b;
  }
  else if (this[0x10] == (BAPConPosition)0x0) {
    pfVar8 = (float *)(**(code **)(*piVar6 + 0x1c))();
    fVar3 = pfVar8[2] - (*(float **)(this + 8))[1];
    fVar4 = *pfVar8 - **(float **)(this + 8);
    uVar9 = ((uint)(byte)((fVar4 * fVar4 + fVar3 * fVar3 <= *(float *)(this + 0xc)) << 1) << 0x1c)
            >> 0x1d;
  }
  else {
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x1c))();
    pfVar8 = *(float **)(this + 8);
    uVar9 = ((uint)(byte)(((pfVar7[2] - pfVar8[2]) * (pfVar7[2] - pfVar8[2]) +
                           (*pfVar7 - *pfVar8) * (*pfVar7 - *pfVar8) +
                           (pfVar7[1] - pfVar8[1]) * (pfVar7[1] - pfVar8[1]) <=
                          *(float *)(this + 0xc)) << 1) << 0x1c) >> 0x1d;
  }
  return uVar9;
}


