// Original: execute
// Cleaned: execute
// Address: 0x08613B80


/* dice::bf::ai::BAPInterpreter::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&, bool&)
    */

char __thiscall
dice::bf::ai::BAPInterpreter::execute
          (BAPInterpreter *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  BAPDebugger *this_00;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  BotScript *pBVar8;
  undefined4 uVar9;
  BAPDebugger *pBVar10;
  BAPDebugger *pBVar11;
  byte local_164;
  char local_15d;
  
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "AIPlanInterpreter/BAPInterpreter.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0x73;
  cVar2 = (**(code **)(*(int *)param_2 + 0x138))(param_2);
  if (cVar2 == '\0') {
    iVar4 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
    this_00 = (BAPDebugger *)(**(code **)(*(int *)param_2 + 0x140))(param_2);
    if (this_00 != (BAPDebugger *)0x0) {
      pBVar8 = param_1;
      pBVar10 = this_00;
      pBVar11 = this_00;
      BAPDebugger::pushStatement(this_00,(BAPStatement *)param_1);
      iVar7 = *(int *)this_00;
      uVar5 = (**(code **)(*(int *)param_2 + 0xe0))(param_2,pBVar8,pBVar10,pBVar11);
      uVar9 = 0;
      pBVar8 = param_1;
      uVar6 = BAPDebugger::getDebugLevel(this_00);
      (**(code **)(iVar7 + 8))(this_00,uVar6,pBVar8,uVar9,uVar5);
    }
    iVar7 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
    local_164 = (byte)iVar4;
    if ((*(int *)(*(int *)(this + 8) + iVar7 * 4) >> (local_164 & 0x1f) & 1U) == 0) {
      local_15d = '\0';
      *param_4 = true;
      *param_3 = false;
    }
    else {
      piVar1 = *(int **)(*(int *)(*(int *)(this + 0xc) + iVar4 * 4) + iVar7 * 4);
      if (piVar1 == (int *)0x0) {
        local_15d = (*(code *)**(undefined4 **)param_1)(param_1,param_2,param_3,param_4);
      }
      else {
        local_15d = (**(code **)(*piVar1 + 8))
                              (*(undefined4 *)
                                (*(int *)(*(int *)(this + 0xc) + iVar4 * 4) + iVar7 * 4),param_1,
                               param_2,param_3,param_4);
      }
    }
    if (this_00 != (BAPDebugger *)0x0) {
      iVar4 = *(int *)this_00;
      uVar5 = (**(code **)(*(int *)param_2 + 0xe0))(param_2);
      uVar9 = 1;
      pBVar8 = param_1;
      uVar6 = BAPDebugger::getDebugLevel(this_00);
      (**(code **)(iVar4 + 8))(this_00,uVar6,pBVar8,uVar9,uVar5);
      if (((*param_4 != false) || (*param_3 == false)) || (local_15d == '\0')) {
        BAPDebugger::popStatement(this_00,(BAPStatement *)param_1);
      }
    }
  }
  else {
    *param_4 = false;
    local_15d = '\x01';
    *param_3 = true;
  }
  return local_15d;
}

