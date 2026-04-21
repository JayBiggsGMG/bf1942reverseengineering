/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviour::generatePlan
 * Entry: 006da56c
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviour::generatePlan(dice::bf::ai::Bot*) */

int __thiscall dice::bf::ai::BotBehaviour::generatePlan(BotBehaviour *this,Bot *param_1)

{
  undefined4 uVar1;
  char cVar5;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  cVar5 = (**(code **)(*(int *)param_1 + 0x68))(param_1);
  if (cVar5 == '\0') {
    cVar5 = (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc),param_1);
    if (cVar5 == '\0') {
      iVar2 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar2 != 0) {
        piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 8))();
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0);
      }
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar2 != 0) {
        uVar1 = *(undefined4 *)(this + 0xc);
        iVar2 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
        *(undefined4 *)(iVar2 + 4) = uVar1;
      }
      iVar2 = (**(code **)**(undefined4 **)(this + 0xc))(*(undefined4 **)(this + 0xc),param_1);
      if (iVar2 != 0) {
        *(BotBehaviour **)(iVar2 + 4) = this;
        iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
        if ((iVar3 != 0) && (iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1), iVar3 != iVar2)
           ) {
          iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          *(BotBehaviour **)(iVar3 + 4) = this;
        }
      }
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  }
  return iVar2;
}


