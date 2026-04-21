/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviour::quotientChanged
 * Entry: 006da868
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviour::quotientChanged(dice::bf::ai::Bot*, float, float) */

uint __thiscall
dice::bf::ai::BotBehaviour::quotientChanged
          (BotBehaviour *this,Bot *param_1,float param_2,float param_3)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)param_3;
  dVar3 = (double)param_2;
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(float *)(*(int *)(this + 0x28) + iVar1 * 4) == 0.0) {
    iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar2 = ((uint)(byte)((0.0 < *(float *)(*(int *)(this + 0x1c) + iVar1 * 4)) << 2) << 0x1c) >>
            0x1e;
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    if (*(float *)(*(int *)(this + 0x1c) + iVar1 * 4) == 0.0) {
      uVar2 = 1;
    }
    else {
      iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      dVar5 = (double)*(float *)(*(int *)(this + 0x28) + iVar1 * 4);
      iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      uVar2 = 0;
      dVar5 = (double)(float)((double)*(float *)(*(int *)(this + 0x1c) + iVar1 * 4) / dVar5);
      if ((dVar5 < dVar3) || (dVar4 < dVar5)) {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


