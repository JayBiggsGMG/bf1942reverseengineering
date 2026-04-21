/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::isInBox
 * Entry: 00630e6c
 * Naming: semantic
 */


/* dice::bf::ai::isInBox(dice::ref2::Pos2 const&, dice::ref2::Pos2 const&, dice::ref2::Pos2 const&)
    */

undefined8 dice::bf::ai::isInBox(Pos2 *param_1,Pos2 *param_2,Pos2 *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)param_2;
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar3 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar3) = "ControlFunctions.cpp";
  bVar4 = false;
  *(undefined4 *)(&codeCheckpointsInt + iVar3) = 0x312;
  if (fVar2 <= fVar1) {
    if (*(float *)(param_2 + 4) <= *(float *)(param_1 + 4)) {
      bVar4 = true;
    }
  }
  bVar5 = false;
  if (bVar4) {
    if (fVar1 <= *(float *)param_3) {
      bVar5 = true;
    }
  }
  uVar6 = 0;
  if (bVar5) {
    if (*(float *)(param_1 + 4) <= *(float *)(param_3 + 4)) {
      uVar6 = 1;
    }
  }
  return uVar6;
}


