/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectDistance::evaluate
 * Entry: 006eba64
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectDistance::evaluate(dice::bf::ai::Bot*) */

undefined8 __thiscall
dice::bf::ai::BAPConObjectDistance::evaluate(BAPConObjectDistance *this,Bot *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  ulonglong uVar11;
  int *piVar12;
  int *piVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float local_60;
  float local_5c;
  float local_58;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar9 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar9) = 0x53;
  *(char **)(&codeCheckpointsStr + iVar9) = "BAPConObjectDistance.cpp";
  uVar1 = *(uint *)(this + 8);
  if (((uVar1 & 0xffff) == 0) ||
     (puVar2 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
    uVar11 = 0;
  }
  else {
    uVar11 = (ulonglong)*puVar2;
  }
  if (uVar11 == 0) {
    uVar5 = 1;
  }
  else {
    uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar6 & 0xffff) == 0) ||
       (puVar3 = (undefined4 *)
                 (*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)*puVar3;
    }
    piVar12 = (int *)uVar11;
    if (this[0x14] == (BAPConObjectDistance)0x0) {
      if (this[0x15] == (BAPConObjectDistance)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar12 + 0x1c))(uVar11);
        pfVar10 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
        fVar4 = (pfVar8[2] - pfVar10[2]) * (pfVar8[2] - pfVar10[2]) +
                (*pfVar8 - *pfVar10) * (*pfVar8 - *pfVar10) +
                (pfVar8[1] - pfVar10[1]) * (pfVar8[1] - pfVar10[1]);
      }
      else {
        iVar9 = (**(code **)(*piVar13 + 0x1c))(piVar13);
        dVar15 = (double)*(float *)(iVar9 + 8);
        pfVar8 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
        dVar14 = (double)*pfVar8;
        iVar9 = (**(code **)(*piVar12 + 0x1c))(uVar11);
        dVar16 = (double)*(float *)(iVar9 + 8);
        pfVar8 = (float *)(**(code **)(*piVar12 + 0x1c))(uVar11);
        fVar4 = (float)((double)*pfVar8 - dVar14) * (float)((double)*pfVar8 - dVar14) +
                (float)(dVar16 - dVar15) * (float)(dVar16 - dVar15);
      }
      uVar5 = 0;
      if ((*(float *)(this + 0xc) <= fVar4) && (fVar4 <= *(float *)(this + 0x10))) {
        uVar5 = 1;
      }
    }
    else {
      if (uVar11 == 0xffffffffffffffdc) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)piVar12[0xb];
      }
      if (piVar7 == (int *)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar12 + 0x1c))(uVar11);
        local_60 = *pfVar8;
        local_5c = pfVar8[1];
        local_58 = pfVar8[2];
      }
      else {
        (**(code **)(*piVar7 + 0x28))(piVar7,&local_60);
      }
      if (this[0x15] == (BAPConObjectDistance)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
        fVar4 = (local_58 - pfVar8[2]) * (local_58 - pfVar8[2]) +
                (local_60 - *pfVar8) * (local_60 - *pfVar8) +
                (local_5c - pfVar8[1]) * (local_5c - pfVar8[1]);
      }
      else {
        iVar9 = (**(code **)(*piVar13 + 0x1c))(piVar13);
        dVar14 = (double)*(float *)(iVar9 + 8);
        pfVar8 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
        fVar4 = (local_60 - *pfVar8) * (local_60 - *pfVar8) +
                (float)((double)local_58 - dVar14) * (float)((double)local_58 - dVar14);
      }
      uVar5 = 0;
      if ((*(float *)(this + 0xc) <= fVar4) && (fVar4 <= *(float *)(this + 0x10))) {
        uVar5 = 1;
      }
    }
  }
  return uVar5;
}


