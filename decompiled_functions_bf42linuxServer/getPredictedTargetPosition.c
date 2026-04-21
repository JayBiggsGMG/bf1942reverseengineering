// Original: getPredictedTargetPosition
// Cleaned: getPredictedTargetPosition
// Address: 0x085402F0


/* dice::bf::ai::Aimer::getPredictedTargetPosition(float, dice::ref2::Vec3&) const */

void __thiscall
dice::bf::ai::Aimer::getPredictedTargetPosition(Aimer *this,float param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  *(char **)(codeCheckpointsStr + currentCheckpoint * 4) = "AIBotActionPlan/Aimer.cpp";
  *(undefined4 *)(codeCheckpointsInt + currentCheckpoint * 4) = 0x105;
  fVar5 = param_1 - *(float *)(this + 0x10);
  fVar1 = *(float *)(this + 0x28);
  fVar2 = *(float *)(this + 0x2c);
  fVar3 = *(float *)(this + 0x1c);
  fVar4 = *(float *)(this + 0x20);
  *(float *)param_2 = *(float *)(this + 0x24) * fVar5 + *(float *)(this + 0x18);
  *(float *)(param_2 + 4) = fVar1 * fVar5 + fVar3;
  *(float *)(param_2 + 8) = fVar5 * fVar2 + fVar4;
  return;
}

