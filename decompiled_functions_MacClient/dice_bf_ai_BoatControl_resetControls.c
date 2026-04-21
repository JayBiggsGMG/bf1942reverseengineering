/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BoatControl::resetControls
 * Entry: 0062cb90
 * Naming: semantic
 */


/* dice::bf::ai::BoatControl::resetControls(dice::bf::ai::Bot*, __bool8, __bool8, __bool8, __bool8&)
    */

undefined8
dice::bf::ai::BoatControl::resetControls
          (int *param_1,char param_2,char param_3,char param_4,undefined1 *param_5)

{
  float fVar1;
  float *pfVar2;
  uint *puVar3;
  float fVar4;
  ulonglong uVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar8 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar8) = 0x37c;
  *(char **)(&codeCheckpointsStr + iVar8) = "BoatControl.cpp";
  pfVar2 = (float *)param_1[1];
  *param_5 = 1;
  if (param_2 != '\0') {
    uVar5 = (**(code **)(*param_1 + 0xd0))();
    if (((uVar5 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      uVar5 = 0;
    }
    else {
      uVar5 = (ulonglong)*puVar3;
    }
    if (uVar5 == 0xffffffffffffffdc) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)((int *)uVar5)[0xb];
    }
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x14))();
    iVar8 = (**(code **)(*(int *)uVar5 + 0x28))(uVar5);
    dVar10 = (double)(*(float *)(iVar8 + 0x28) * pfVar7[2] +
                     *(float *)(iVar8 + 0x20) * *pfVar7 + *(float *)(iVar8 + 0x24) * pfVar7[1]);
    if (((uint)pfVar2[0x38] & 1) != 0) {
      *pfVar2 = 0.0;
    }
    if (((uint)pfVar2[0x38] & 4) != 0) {
      pfVar2[2] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 2) != 0) {
      pfVar2[1] = 0.0;
    }
    dVar9 = (double)_fabs(dVar10);
    fVar1 = (float)dVar9;
    fVar4 = 1.0;
    if (fVar1 <= 1.0) {
      if (((uint)pfVar2[0x38] & 8) != 0) {
        pfVar2[3] = 0.0;
      }
    }
    else {
      if (fVar1 <= 0.03) {
        if ((dVar10 <= 0.0) && (fVar4 = 0.0, dVar10 < 0.0)) {
          fVar4 = -1.0;
        }
        if (((uint)pfVar2[0x38] & 8) != 0) {
          pfVar2[3] = -fVar4;
        }
      }
      else {
        dVar9 = (double)_log10((double)(fVar1 * 9.0 + 1.0));
        fVar1 = 0.0;
        if (dVar10 <= 0.0) {
          if (dVar10 < 0.0) {
            fVar1 = -1.0;
          }
        }
        else {
          fVar1 = 1.0;
        }
        if (((uint)pfVar2[0x38] & 8) != 0) {
          pfVar2[3] = -fVar1 * (float)dVar9;
        }
      }
      *param_5 = 0;
    }
  }
  if (param_3 != '\0') {
    if (((uint)pfVar2[0x38] & 0x10) != 0) {
      pfVar2[4] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x20) != 0) {
      pfVar2[5] = 0.0;
    }
  }
  if (param_4 != '\0') {
    if (((uint)pfVar2[0x38] & 0x100) != 0) {
      pfVar2[8] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x800000) != 0) {
      pfVar2[0x17] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x4000) != 0) {
      pfVar2[0xe] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x8000) != 0) {
      pfVar2[0xf] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x10000) != 0) {
      pfVar2[0x10] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x20000) != 0) {
      pfVar2[0x11] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x40000) != 0) {
      pfVar2[0x12] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x80000) != 0) {
      pfVar2[0x13] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x20000000) != 0) {
      pfVar2[0x1d] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x10000000) != 0) {
      pfVar2[0x1c] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x400) != 0) {
      pfVar2[10] = 0.0;
    }
    if (((uint)pfVar2[0x38] & 0x1000000) != 0) {
      pfVar2[0x18] = 0.0;
    }
  }
  return 1;
}


