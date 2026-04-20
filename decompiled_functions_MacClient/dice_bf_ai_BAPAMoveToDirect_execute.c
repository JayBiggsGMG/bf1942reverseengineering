/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToDirect::execute
 * Entry: 006e3378
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToDirect::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPAMoveToDirect::execute
          (undefined8 param_1,undefined8 param_2_00,undefined1 *param_2,undefined1 *param_4)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x54;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAMoveToDirect.cpp";
  *param_2 = 0;
  *param_4 = 1;
  return 0;
}


