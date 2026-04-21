/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPInfoWrapper::execute
 * Entry: 006f2a68
 * Naming: semantic
 */


/* dice::bf::ai::BAPInfoWrapper::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

void __thiscall
dice::bf::ai::BAPInfoWrapper::execute
          (BAPInfoWrapper *this,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int *piVar2;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPInfoWrapper.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x31;
  piVar2 = (int *)BotMain::getPlanInterpreter((BotMain *)param_2);
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(this + 0x14),param_2,param_3,param_4);
  return;
}


