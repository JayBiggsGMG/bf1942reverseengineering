// Original: execute
// Cleaned: execute
// Address: 0x0855DBF0


/* dice::bf::ai::BAPFlowCIf::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPFlowCIf::execute(BAPFlowCIf *this,Bot *param_1,bool *param_2,bool *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPFlowCIf.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x55;
  if ((this[0x24] != (BAPFlowCIf)0x0) || (*(int *)(this + 0x20) == 0)) {
    cVar1 = (**(code **)**(undefined4 **)(this + 0x14))(*(undefined4 *)(this + 0x14),param_1);
    if (cVar1 == '\0') {
      iVar3 = *(int *)(this + 0x1c);
    }
    else {
      iVar3 = *(int *)(this + 0x18);
    }
    *(int *)(this + 0x20) = iVar3;
    if (iVar3 == 0) {
      *param_2 = true;
      *param_3 = true;
      return 1;
    }
  }
  piVar4 = (int *)BotMain::getPlanInterpreter((BotMain *)param_1);
  (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(this + 0x20),param_1,param_2,param_3);
  if (*param_3 != false) {
    *(undefined4 *)(this + 0x20) = 0;
  }
  return 1;
}

