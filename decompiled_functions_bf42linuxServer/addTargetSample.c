// Original: addTargetSample
// Cleaned: addTargetSample
// Address: 0x0853FA10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::Aimer::addTargetSample(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, float) */

undefined4 __thiscall
dice::bf::ai::Aimer::addTargetSample(Aimer *this,Vec3 *param_1,Vec3 *param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  uVar6 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar6;
  *(char **)(codeCheckpointsStr + uVar6 * 4) = "AIBotActionPlan/Aimer.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar6 * 4) = 0x4b;
  if ((*(int *)(this + 0x78) == 0) || (_DAT_08674608 + *(float *)(this + 0x14) < param_3)) {
    uVar7 = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0x18) = uVar7;
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x1c) = uVar1;
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0x20) = uVar2;
    *(undefined4 *)(this + 0x30) = uVar7;
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x20);
    uVar3 = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x24) = uVar3;
    uVar4 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0x28) = uVar4;
    uVar5 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(this + 0x3c) = uVar3;
    *(undefined4 *)(this + 0x2c) = uVar5;
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(this + 0x28);
    *(float *)(this + 0x14) = param_3;
    *(float *)(this + 0x10) = param_3;
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x48) = uVar7;
    *(undefined4 *)(this + 0x4c) = uVar1;
    *(undefined4 *)(this + 0x50) = uVar2;
    *(undefined4 *)(this + 0x5c) = uVar5;
    *(undefined4 *)(this + 0x54) = uVar3;
    *(undefined4 *)(this + 0x58) = uVar4;
    *(undefined4 *)(this + 0x60) = 0;
    *(undefined4 *)(this + 100) = 0;
    *(undefined4 *)(this + 0x68) = 0;
    *(undefined4 *)(this + 0x6c) = 0;
    *(undefined4 *)(this + 0x70) = 0;
    *(undefined4 *)(this + 0x74) = 0;
    *(int *)(this + 0x78) = *(int *)(this + 0x78) + 1;
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

