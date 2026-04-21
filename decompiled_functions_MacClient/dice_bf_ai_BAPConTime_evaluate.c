/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConTime::evaluate
 * Entry: 006f08d8
 * Naming: semantic
 */


/* dice::bf::ai::BAPConTime::evaluate(dice::bf::ai::Bot*) */

undefined8 dice::bf::ai::BAPConTime::evaluate(Bot *param_1)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x33;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPConTime.cpp";
  if (param_1[0x10] == (Bot)0x0) {
    dVar3 = (double)(**(code **)(*IAITimer::instance + 8))();
    *(float *)(param_1 + 8) = (float)((double)*(float *)(param_1 + 0xc) + dVar3);
    param_1[0x10] = (Bot)0x1;
  }
  dVar3 = (double)*(float *)(param_1 + 8);
  dVar4 = (double)(**(code **)(*IAITimer::instance + 8))();
  if (dVar4 < dVar3) {
    uVar2 = 0;
  }
  else {
    if (param_1[0x11] == (Bot)0x0) {
      dVar3 = (double)(**(code **)(*IAITimer::instance + 8))();
      dVar3 = (double)*(float *)(param_1 + 0xc) + dVar3;
    }
    else {
      dVar3 = dVar3 + (double)*(float *)(param_1 + 0xc);
    }
    *(float *)(param_1 + 8) = (float)dVar3;
    uVar2 = 1;
  }
  return uVar2;
}


