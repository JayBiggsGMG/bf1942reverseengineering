/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToDirect::getFirstPoint
 * Entry: 006e33f0
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToDirect::getFirstPoint() */

longlong __thiscall dice::bf::ai::BAPAMoveToDirect::getFirstPoint(BAPAMoveToDirect *this)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x5d;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAMoveToDirect.cpp";
  return (longlong)(int)this + 100;
}


