/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectDistanceToPoint::evaluate
 * Entry: 006ec05c
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectDistanceToPoint::evaluate(dice::bf::ai::Bot*) */

undefined8 dice::bf::ai::BAPConObjectDistanceToPoint::evaluate(Bot *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 *puVar9;
  double dVar10;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar3 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar3) = 0x58;
  *(char **)(&codeCheckpointsStr + iVar3) = "BAPConObjectDistanceToPoint.cpp";
  uVar1 = *(uint *)(param_1 + 8);
  if (((uVar1 & 0xffff) == 0) ||
     (puVar2 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ulonglong)*puVar2;
  }
  if (uVar5 == 0) {
    uVar6 = 1;
  }
  else {
    piVar7 = (int *)uVar5;
    if (param_1[0x14] == (Bot)0x0) {
      if (param_1[0x15] == (Bot)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar7 + 0x1c))();
        dVar10 = (double)((pfVar8[2] - *(float *)(param_1 + 0x20)) *
                          (pfVar8[2] - *(float *)(param_1 + 0x20)) +
                         (*pfVar8 - *(float *)(param_1 + 0x18)) *
                         (*pfVar8 - *(float *)(param_1 + 0x18)) +
                         (pfVar8[1] - *(float *)(param_1 + 0x1c)) *
                         (pfVar8[1] - *(float *)(param_1 + 0x1c)));
      }
      else {
        puVar9 = (undefined4 *)(**(code **)(*piVar7 + 0x1c))();
        local_24 = puVar9[2];
        local_28 = puVar9[1];
        local_2c = *puVar9;
        dVar10 = (double)ref2::distXZSqr((Vec3 *)&local_2c,param_1 + 0x18);
      }
      uVar6 = 0;
      if (((double)*(float *)(param_1 + 0xc) <= dVar10) &&
         (dVar10 <= (double)*(float *)(param_1 + 0x10))) {
        uVar6 = 1;
      }
    }
    else {
      if (uVar5 == 0xffffffffffffffdc) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)piVar7[0xb];
      }
      if (piVar4 == (int *)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar7 + 0x1c))();
        local_50 = *pfVar8;
        local_4c = pfVar8[1];
        local_48 = pfVar8[2];
      }
      else {
        (**(code **)(*piVar4 + 0x28))(piVar4,&local_50);
      }
      if (param_1[0x15] == (Bot)0x0) {
        dVar10 = (double)((local_48 - *(float *)(param_1 + 0x20)) *
                          (local_48 - *(float *)(param_1 + 0x20)) +
                         (local_50 - *(float *)(param_1 + 0x18)) *
                         (local_50 - *(float *)(param_1 + 0x18)) +
                         (local_4c - *(float *)(param_1 + 0x1c)) *
                         (local_4c - *(float *)(param_1 + 0x1c)));
      }
      else {
        local_44 = local_50;
        local_40 = local_4c;
        local_3c = local_48;
        dVar10 = (double)ref2::distXZSqr((Vec3 *)&local_44,param_1 + 0x18);
      }
      uVar6 = 0;
      if (((double)*(float *)(param_1 + 0xc) <= dVar10) &&
         (dVar10 <= (double)*(float *)(param_1 + 0x10))) {
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}


