/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToFinding::getFirstPointAndBox
 * Entry: 006e3dd8
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToFinding::getFirstPointAndBox(dice::ref2::Pos2&, dice::ref2::Pos2&,
   dice::bf::ai::Bot*) */

longlong dice::bf::ai::BAPAMoveToFinding::getFirstPointAndBox
                   (Pos2 *param_1,Pos2 *param_2,Bot *param_3)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x87;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAMoveToFinding.cpp";
  *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x7c);
  *(undefined8 *)param_3 = *(undefined8 *)(param_1 + 0x74);
  return (longlong)(int)param_1 + 100;
}


