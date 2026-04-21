/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToDirect::getSecondPoint
 * Entry: 006e35cc
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToDirect::getSecondPoint(__bool8&) */

longlong __thiscall
dice::bf::ai::BAPAMoveToDirect::getSecondPoint(BAPAMoveToDirect *this,__bool8 *param_1)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x7a;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAMoveToDirect.cpp";
  *param_1 = this[0x50];
  return (longlong)(int)this + 100;
}


