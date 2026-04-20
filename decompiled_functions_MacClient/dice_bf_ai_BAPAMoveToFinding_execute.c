/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToFinding::execute
 * Entry: 006e3cf8
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToFinding::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPAMoveToFinding::execute
          (undefined8 param_1,undefined8 param_2_00,undefined1 *param_2,undefined1 *param_4)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x77;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAMoveToFinding.cpp";
  *param_2 = 0;
  *param_4 = 1;
  return 0;
}


