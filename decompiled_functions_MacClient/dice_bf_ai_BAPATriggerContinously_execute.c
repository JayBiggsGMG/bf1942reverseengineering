/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATriggerContinously::execute
 * Entry: 006e7864
 * Naming: semantic
 */


/* dice::bf::ai::BAPATriggerContinously::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPATriggerContinously::execute
          (undefined8 param_1,undefined8 param_2_00,undefined1 *param_2,undefined1 *param_4)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x4a;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPATriggerContinously.cpp";
  *param_2 = 0;
  *param_4 = 1;
  return 0;
}


