/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCWait::execute
 * Entry: 006f2104
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCWait::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPFlowCWait::execute
          (BAPFlowCWait *this,undefined8 param_2_00,undefined1 *param_2,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x37;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPFlowCWait.cpp";
  cVar2 = (**(code **)**(undefined4 **)(this + 0x14))();
  if (cVar2 == '\0') {
    *param_4 = 0;
  }
  else {
    *param_4 = 1;
  }
  *param_2 = 1;
  return 1;
}


