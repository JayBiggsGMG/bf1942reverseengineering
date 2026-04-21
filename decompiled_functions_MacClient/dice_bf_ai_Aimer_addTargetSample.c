/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Aimer::addTargetSample
 * Entry: 006f61fc
 * Naming: semantic
 */


/* dice::bf::ai::Aimer::addTargetSample(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, float) */

undefined8 __thiscall
dice::bf::ai::Aimer::addTargetSample(Aimer *this,Vec3 *param_1,Vec3 *param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar7 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0x4b;
  *(char **)(&codeCheckpointsStr + iVar7) = "Aimer.cpp";
  if ((*(int *)(this + 0x78) == 0) || (*(float *)(this + 0x14) + 0.001 < param_3)) {
    uVar1 = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0x18) = uVar1;
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar3 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0x1c) = uVar2;
    uVar4 = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x20) = uVar3;
    uVar5 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0x30) = uVar1;
    uVar6 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(this + 0x34) = uVar2;
    *(undefined4 *)(this + 0x38) = uVar3;
    *(undefined4 *)(this + 0x24) = uVar4;
    *(undefined4 *)(this + 0x28) = uVar5;
    *(undefined4 *)(this + 0x2c) = uVar6;
    *(undefined4 *)(this + 0x3c) = uVar4;
    *(undefined4 *)(this + 0x40) = uVar5;
    *(undefined4 *)(this + 0x44) = uVar6;
    *(float *)(this + 0x14) = param_3;
    *(float *)(this + 0x10) = param_3;
    *(undefined4 *)(this + 0x48) = uVar1;
    *(undefined4 *)(this + 0x4c) = uVar2;
    *(undefined4 *)(this + 0x50) = uVar3;
    *(undefined4 *)(this + 0x54) = uVar4;
    *(undefined4 *)(this + 0x58) = uVar5;
    *(undefined4 *)(this + 0x5c) = uVar6;
    *(float *)(this + 0x60) = 0.0;
    *(float *)(this + 100) = 0.0;
    *(float *)(this + 0x68) = 0.0;
    *(float *)(this + 0x6c) = 0.0;
    *(float *)(this + 0x70) = 0.0;
    *(float *)(this + 0x74) = 0.0;
    *(int *)(this + 0x78) = *(int *)(this + 0x78) + 1;
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}


