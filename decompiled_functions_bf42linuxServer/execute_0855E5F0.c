// Original: execute
// Cleaned: execute
// Address: 0x0855E5F0


/* dice::bf::ai::BAPFlowCWhile::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPFlowCWhile::execute(BAPFlowCWhile *this,Bot *param_1,bool *param_2,bool *param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPFlowCWhile.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x51;
  if (this[0x1c] == (BAPFlowCWhile)0x0) {
    if ((this[0x1d] != (BAPFlowCWhile)0x0) &&
       (cVar1 = (**(code **)**(undefined4 **)(this + 0x14))
                          (*(undefined4 *)(this + 0x14),param_1,uVar2,uVar2), cVar1 == '\0')) {
      *param_2 = true;
      *param_3 = true;
      return 1;
    }
    piVar3 = (int *)BotMain::getPlanInterpreter((BotMain *)param_1);
    (**(code **)(*piVar3 + 8))(piVar3,*(undefined4 *)(this + 0x18),param_1,param_2,param_3);
    if (this[0x1e] == (BAPFlowCWhile)0x0) {
      this[0x1d] = (BAPFlowCWhile)0x1;
    }
    else {
      this[0x1d] = (BAPFlowCWhile)*param_3;
    }
    *param_3 = false;
  }
  else {
    *param_2 = true;
    *param_3 = true;
    this[0x1c] = (BAPFlowCWhile)0x0;
  }
  return 1;
}

