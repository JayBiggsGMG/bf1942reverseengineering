// Original: giveDamage
// Cleaned: giveDamage
// Address: 0x085ECEE0


/* dice::bf::ai::BFEnvironment::giveDamage(dice::bf::ai::Information*, dice::bf::ai::Bot*, float) */

void __thiscall
dice::bf::ai::BFEnvironment::giveDamage
          (BFEnvironment *this,Information *param_1,Bot *param_2,float param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (game != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
    if (((piVar2 != (int *)0x0) && (param_1 != (Information *)0x0)) && (param_2 != (Bot *)0x0)) {
      uVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x10))(*(int **)(param_1 + 0x20));
      iVar1 = *piVar2;
      uVar4 = (**(code **)(*(int *)param_2 + 0xd8))(param_2,0xffffffff,0,0,0,0xffffffff,0,1);
      uVar5 = (**(code **)(*(int *)param_2 + 0xac))(param_2);
      (**(code **)(iVar1 + 0xf4))(piVar2,uVar3,param_3,uVar5,uVar4);
    }
  }
  return;
}

