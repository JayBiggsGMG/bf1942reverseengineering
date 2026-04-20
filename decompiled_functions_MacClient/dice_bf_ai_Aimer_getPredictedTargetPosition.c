/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Aimer::getPredictedTargetPosition
 * Entry: 006f6980
 * Naming: semantic
 */


/* dice::bf::ai::Aimer::getPredictedTargetPosition(float, dice::ref2::Vec3&) const */

void dice::bf::ai::Aimer::getPredictedTargetPosition(float param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float *in_r5;
  
  fVar1 = *(float *)(param_2 + 0x24);
  fVar8 = param_1 - *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x28);
  fVar3 = *(float *)(param_2 + 0x18);
  fVar4 = *(float *)(param_2 + 0x2c);
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  fVar5 = *(float *)(param_2 + 0x1c);
  iVar7 = currentCheckpoint * 4;
  fVar6 = *(float *)(param_2 + 0x20);
  *(char **)(&codeCheckpointsStr + iVar7) = "Aimer.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0x134;
  *in_r5 = fVar3 + fVar1 * fVar8;
  in_r5[1] = fVar5 + fVar2 * fVar8;
  in_r5[2] = fVar6 + fVar4 * fVar8;
  return;
}


