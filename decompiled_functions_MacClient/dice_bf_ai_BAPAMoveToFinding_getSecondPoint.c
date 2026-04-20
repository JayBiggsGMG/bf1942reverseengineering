/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToFinding::getSecondPoint
 * Entry: 006e3e54
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToFinding::getSecondPoint(__bool8&) */

longlong __thiscall
dice::bf::ai::BAPAMoveToFinding::getSecondPoint(BAPAMoveToFinding *this,__bool8 *param_1)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 199;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAMoveToFinding.cpp";
  *param_1 = this[0x50];
  return (longlong)(int)this + 0x6c;
}


