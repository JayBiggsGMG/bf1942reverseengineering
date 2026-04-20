/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCWhile::execute
 * Entry: 006f2594
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCWhile::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPFlowCWhile::execute
          (BAPFlowCWhile *this,undefined8 param_2_00,undefined1 *param_2,BAPFlowCWhile *param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x51;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPFlowCWhile.cpp";
  if (this[0x1c] == (BAPFlowCWhile)0x0) {
    if (this[0x1d] == (BAPFlowCWhile)0x0) {
      piVar2 = (int *)BotMain::getPlanInterpreter((BotMain *)param_2_00);
      (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(this + 0x18),param_2_00,param_2,param_4);
      if (this[0x1e] == (BAPFlowCWhile)0x0) {
        this[0x1d] = (BAPFlowCWhile)0x1;
      }
      else {
        this[0x1d] = *param_4;
      }
      *param_4 = (BAPFlowCWhile)0x0;
    }
    else {
      cVar3 = (**(code **)**(undefined4 **)(this + 0x14))();
      if (cVar3 == '\0') {
        *param_2 = 1;
        *param_4 = (BAPFlowCWhile)0x1;
      }
      else {
        piVar2 = (int *)BotMain::getPlanInterpreter((BotMain *)param_2_00);
        (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(this + 0x18),param_2_00,param_2,param_4);
        if (this[0x1e] == (BAPFlowCWhile)0x0) {
          this[0x1d] = (BAPFlowCWhile)0x1;
        }
        else {
          this[0x1d] = *param_4;
        }
        *param_4 = (BAPFlowCWhile)0x0;
      }
    }
  }
  else {
    *param_2 = 1;
    *param_4 = (BAPFlowCWhile)0x1;
    this[0x1c] = (BAPFlowCWhile)0x0;
  }
  return 1;
}


