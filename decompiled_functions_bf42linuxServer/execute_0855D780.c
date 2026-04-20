// Original: execute
// Cleaned: execute
// Address: 0x0855D780


/* dice::bf::ai::BAPFlowCEnd::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPFlowCEnd::execute(BAPFlowCEnd *this,Bot *param_1,bool *param_2,bool *param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIBotActionPlan/BAPFlowCEnd.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x3d;
  iVar1 = *(int *)(this + 0x18);
  if (iVar1 == 1) {
    if (*(undefined4 **)(this + 0x14) != (undefined4 *)0x0) {
      bVar2 = (**(code **)**(undefined4 **)(this + 0x14))(*(undefined4 *)(this + 0x14),param_1);
LAB_0855d7fe:
      *param_3 = (bool)bVar2;
      *param_2 = true;
      return 1;
    }
  }
  else {
    if (1 < iVar1) {
      if (iVar1 != 2) {
        return 1;
      }
      if (*(undefined4 **)(this + 0x14) != (undefined4 *)0x0) {
        bVar2 = (**(code **)**(undefined4 **)(this + 0x14))(*(undefined4 *)(this + 0x14),param_1);
        bVar2 = bVar2 ^ 1;
        goto LAB_0855d7fe;
      }
      *param_3 = false;
      goto LAB_0855d7ea;
    }
    if (iVar1 != 0) {
      return 1;
    }
    if ((*(undefined4 **)(this + 0x14) != (undefined4 *)0x0) &&
       (cVar3 = (**(code **)**(undefined4 **)(this + 0x14))(*(undefined4 *)(this + 0x14),param_1),
       cVar3 == '\0')) {
      *param_3 = false;
      *param_2 = true;
      return 1;
    }
  }
  *param_3 = true;
LAB_0855d7ea:
  *param_2 = false;
  return 1;
}

