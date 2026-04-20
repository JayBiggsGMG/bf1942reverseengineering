/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPInterpreter::execute
 * Entry: 0062bbd4
 * Naming: semantic
 */


/* dice::bf::ai::BAPInterpreter::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

ulonglong __thiscall
dice::bf::ai::BAPInterpreter::execute
          (BAPInterpreter *this,BAPStatement *param_1,int *param_2,char *param_3,char *param_5)

{
  int *piVar1;
  char cVar7;
  ulonglong uVar2;
  uint uVar5;
  BAPDebugger *this_00;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar6;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar6 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar6) = 0x73;
  *(char **)(&codeCheckpointsStr + iVar6) = "BAPInterpreter.cpp";
  cVar7 = (**(code **)(*param_2 + 0x138))(param_2);
  if (cVar7 == '\0') {
    uVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
    this_00 = (BAPDebugger *)(**(code **)(*param_2 + 0x140))(param_2);
    if (this_00 != (BAPDebugger *)0x0) {
      BAPDebugger::pushStatement(this_00,param_1);
      uVar3 = (**(code **)(*param_2 + 0xe0))(param_2);
      uVar4 = BAPDebugger::getDebugLevel(this_00);
      (**(code **)(*(int *)this_00 + 8))(this_00,uVar4,param_1,0,uVar3);
    }
    iVar6 = (**(code **)(*param_2 + 0xc))(param_2);
    if ((1 << (uVar5 & 0x3f) & *(uint *)(*(int *)(this + 8) + iVar6 * 4)) == 0) {
      *param_5 = '\x01';
      uVar2 = 0;
      *param_3 = '\0';
    }
    else {
      piVar1 = *(int **)(*(int *)(*(int *)(this + 0xc) + uVar5 * 4) + iVar6 * 4);
      if (piVar1 == (int *)0x0) {
        uVar2 = (*(code *)**(undefined4 **)param_1)(param_1,param_2,param_3,param_5);
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_1,param_2,param_3,param_5);
      }
    }
    if (this_00 != (BAPDebugger *)0x0) {
      uVar3 = (**(code **)(*param_2 + 0xe0))(param_2);
      uVar4 = BAPDebugger::getDebugLevel(this_00);
      (**(code **)(*(int *)this_00 + 8))(this_00,uVar4,param_1,1,uVar3);
      if (((*param_5 != '\0') || (*param_3 == '\0')) || ((uVar2 & 0xff) == 0)) {
        BAPDebugger::popStatement(this_00,param_1);
      }
    }
  }
  else {
    *param_5 = '\0';
    uVar2 = 1;
    *param_3 = '\x01';
  }
  return uVar2;
}


