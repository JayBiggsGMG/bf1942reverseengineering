/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToObjectFinding::getFirstPoint
 * Entry: 006e53c0
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToObjectFinding::getFirstPoint() */

longlong __thiscall
dice::bf::ai::BAPAMoveToObjectFinding::getFirstPoint(BAPAMoveToObjectFinding *this)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x175;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAMoveToObjectFinding.cpp";
  return (longlong)(int)this + 0x74;
}


