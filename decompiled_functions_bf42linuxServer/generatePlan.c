// Original: generatePlan
// Cleaned: generatePlan
// Address: 0x0858A3F0


/* dice::bf::ai::BotBehaviour::generatePlan(dice::bf::ai::Bot*) */

int __thiscall dice::bf::ai::BotBehaviour::generatePlan(BotBehaviour *this,Bot *param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  uVar3 = (**(code **)(*(int *)param_1 + 0x68))(param_1);
  if ((char)uVar3 == '\0') {
    uVar1 = *(undefined4 *)(this + 0xc);
    cVar2 = (**(code **)(**(int **)(this + 0xc) + 4))(uVar1,param_1,uVar3,uVar3);
    if (cVar2 == '\0') {
      iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar4 != 0) {
        piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))(piVar6);
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar1,uVar1);
      }
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar3 = extraout_ECX;
      if (iVar4 != 0) {
        iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(this + 0xc);
        uVar3 = extraout_ECX_00;
      }
      iVar4 = (**(code **)**(undefined4 **)(this + 0xc))
                        (*(undefined4 *)(this + 0xc),param_1,uVar3,uVar3);
      if (iVar4 != 0) {
        *(BotBehaviour **)(iVar4 + 4) = this;
        iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
        if ((iVar5 != 0) && (iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1), iVar5 != iVar4)
           ) {
          iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          *(BotBehaviour **)(iVar5 + 4) = this;
        }
      }
    }
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  }
  return iVar4;
}

