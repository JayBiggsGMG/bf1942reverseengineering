/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToFinding::getFirstPoint
 * Entry: 006e3d70
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToFinding::getFirstPoint() */

longlong __thiscall dice::bf::ai::BAPAMoveToFinding::getFirstPoint(BAPAMoveToFinding *this)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x80;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAMoveToFinding.cpp";
  return (longlong)(int)this + 100;
}


