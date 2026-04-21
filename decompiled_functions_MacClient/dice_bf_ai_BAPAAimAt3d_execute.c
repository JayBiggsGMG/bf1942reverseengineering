/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAt3d::execute
 * Entry: 006dd400
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAt3d::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPAAimAt3d::execute
          (undefined8 param_1,undefined8 param_2_00,undefined1 *param_2,undefined1 *param_4)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x29;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAAimAt3d.cpp";
  *param_2 = 0;
  *param_4 = 1;
  return 0;
}


