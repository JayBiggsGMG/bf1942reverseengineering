/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToObjectFinding::getSecondPoint
 * Entry: 006e54a4
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToObjectFinding::getSecondPoint(__bool8&) */

longlong __thiscall
dice::bf::ai::BAPAMoveToObjectFinding::getSecondPoint
          (BAPAMoveToObjectFinding *this,__bool8 *param_1)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x18b;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAMoveToObjectFinding.cpp";
  *param_1 = this[0x6c];
  return (longlong)(int)this + 0x7c;
}


