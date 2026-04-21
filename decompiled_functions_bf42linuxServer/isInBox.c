// Original: isInBox
// Cleaned: isInBox
// Address: 0x0861A300


/* dice::bf::ai::isInBox(dice::ref2::Pos2 const&, dice::ref2::Pos2 const&, dice::ref2::Pos2 const&)
    */

undefined4 dice::bf::ai::isInBox(Pos2 *param_1,Pos2 *param_2,Pos2 *param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  *(char **)(codeCheckpointsStr + currentCheckpoint * 4) = "AIPlanInterpreter/ControlFunctions.cpp";
  *(undefined4 *)(codeCheckpointsInt + currentCheckpoint * 4) = 0x2fa;
  bVar1 = false;
  if ((*(float *)param_2 <= *(float *)param_1) &&
     (*(float *)(param_2 + 4) <= *(float *)(param_1 + 4))) {
    bVar1 = true;
  }
  bVar2 = false;
  if ((bVar1) && (*(float *)param_1 <= *(float *)param_3)) {
    bVar2 = true;
  }
  uVar3 = 0;
  if ((bVar2) && (*(float *)(param_1 + 4) <= *(float *)(param_3 + 4))) {
    uVar3 = 1;
  }
  return uVar3;
}

