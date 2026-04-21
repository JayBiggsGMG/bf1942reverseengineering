/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCIf::execute
 * Entry: 006f1b34
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCIf::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPFlowCIf::execute
          (BAPFlowCIf *this,undefined8 param_2_00,undefined1 *param_2,char *param_4)

{
  int iVar1;
  char cVar3;
  int *piVar2;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x55;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPFlowCIf.cpp";
  if ((this[0x24] != (BAPFlowCIf)0x0) || (*(int *)(this + 0x20) == 0)) {
    cVar3 = (**(code **)**(undefined4 **)(this + 0x14))(*(undefined4 **)(this + 0x14),param_2_00);
    if (cVar3 == '\0') {
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x1c);
    }
    else {
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x18);
    }
  }
  iVar1 = *(int *)(this + 0x20);
  if (iVar1 == 0) {
    *param_2 = 1;
    *param_4 = '\x01';
  }
  else {
    piVar2 = (int *)BotMain::getPlanInterpreter((BotMain *)param_2_00);
    (**(code **)(*piVar2 + 8))(piVar2,iVar1,param_2_00,param_2,param_4);
    if (*param_4 != '\0') {
      *(undefined4 *)(this + 0x20) = 0;
    }
  }
  return 1;
}


