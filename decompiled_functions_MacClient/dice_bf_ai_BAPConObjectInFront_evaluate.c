/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectInFront::evaluate
 * Entry: 006ecdf4
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectInFront::evaluate(dice::bf::ai::Bot*) */

uint __thiscall dice::bf::ai::BAPConObjectInFront::evaluate(BAPConObjectInFront *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  double dVar14;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar9 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar9) = 0x1c;
  *(char **)(&codeCheckpointsStr + iVar9) = "BAPConObjectInFront.cpp";
  uVar11 = *(uint *)(this + 8);
  if (((uVar11 & 0xffff) == 0) ||
     (puVar7 = (undefined4 *)(*informationManager + ((uVar11 & 0xffff) - 1) * 8),
     uVar11 >> 0x10 != (uint)*(ushort *)(puVar7 + 1))) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = (int *)*puVar7;
  }
  if (piVar12 == (int *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar8 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar8 & 0xffff) == 0) ||
       (puVar7 = (undefined4 *)
                 (*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar7 + 1))) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)*puVar7;
    }
    if (piVar13 == (int *)0x0) {
      uVar11 = 0;
    }
    else {
      iVar9 = (**(code **)(*piVar13 + 0x28))(piVar13);
      fVar4 = *(float *)(iVar9 + 0x20);
      fVar5 = *(float *)(iVar9 + 0x24);
      fVar6 = *(float *)(iVar9 + 0x28);
      dVar14 = (double)*(float *)(this + 0xc);
      pfVar10 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
      fVar1 = *pfVar10;
      fVar2 = pfVar10[1];
      fVar3 = pfVar10[2];
      pfVar10 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
      uVar11 = ((uint)(byte)((0.0 < (pfVar10[2] - (fVar3 + (float)((double)fVar6 * dVar14))) * fVar6
                                    + (*pfVar10 - (fVar1 + (float)((double)fVar4 * dVar14))) * fVar4
                                      + (pfVar10[1] - (fVar2 + (float)((double)fVar5 * dVar14))) *
                                        fVar5) << 2) << 0x1c) >> 0x1e;
    }
  }
  return uVar11;
}


