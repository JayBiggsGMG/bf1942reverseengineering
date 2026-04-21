/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToObjectFinding::getFirstPointAndBox
 * Entry: 006e5428
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToObjectFinding::getFirstPointAndBox(dice::ref2::Pos2&, dice::ref2::Pos2&,
   dice::bf::ai::Bot*) */

longlong dice::bf::ai::BAPAMoveToObjectFinding::getFirstPointAndBox
                   (Pos2 *param_1,Pos2 *param_2,Bot *param_3)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x17c;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAMoveToObjectFinding.cpp";
  *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x84);
  *(undefined8 *)param_3 = *(undefined8 *)(param_1 + 0x8c);
  return (longlong)(int)param_1 + 0x74;
}


