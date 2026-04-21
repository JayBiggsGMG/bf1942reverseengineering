/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATurnTowardsObject::getDirection
 * Entry: 006e826c
 * Naming: semantic
 */


/* dice::bf::ai::BAPATurnTowardsObject::getDirection(__bool8&) */

void dice::bf::ai::BAPATurnTowardsObject::getDirection(__bool8 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  ulonglong uVar9;
  float *pfVar10;
  float *pfVar11;
  int in_r4;
  byte *in_r5;
  ulonglong uVar12;
  int *piVar13;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar8 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar8) = 0x4f;
  *(char **)(&codeCheckpointsStr + iVar8) = "BAPATurnTowardsObject.cpp";
  uVar5 = *(uint *)(in_r4 + 0x38);
  if ((uVar5 & 0xffff) != 0) {
    puVar6 = (uint *)(*informationManager + ((uVar5 & 0xffff) - 1) * 8);
    if (uVar5 >> 0x10 == (uint)*(ushort *)(puVar6 + 1)) {
      uVar12 = (ulonglong)*puVar6;
      goto LAB_006e8320;
    }
  }
  uVar12 = 0;
LAB_006e8320:
  *in_r5 = (byte)((-uVar12 | uVar12) >> 0x18) >> 7;
  if ((longlong)((-uVar12 | uVar12) << 0x20) < 0) {
    uVar9 = (**(code **)(**(int **)(in_r4 + 0x34) + 0xd0))();
    if (((uVar9 & 0xffff) == 0) ||
       (puVar7 = (undefined4 *)
                 (*informationManager + (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar7 + 1))) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)*puVar7;
    }
    pfVar10 = (float *)(**(code **)(*(int *)uVar12 + 0x1c))(uVar12);
    pfVar11 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
    fVar1 = pfVar10[1];
    fVar2 = pfVar11[1];
    fVar3 = pfVar10[2];
    fVar4 = pfVar11[2];
    *(float *)param_1 = *pfVar10 - *pfVar11;
    *(float *)(param_1 + 4) = fVar1 - fVar2;
    *(float *)(param_1 + 8) = fVar3 - fVar4;
  }
  else {
    *(float *)param_1 = 1.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
  }
  return;
}


