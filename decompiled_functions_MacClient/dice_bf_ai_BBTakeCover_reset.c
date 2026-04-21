/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBTakeCover::reset
 * Entry: 006d5eb0
 * Naming: semantic
 */


/* dice::bf::ai::BBTakeCover::reset(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBTakeCover::reset(BBTakeCover *this,Bot *param_1)

{
  int *piVar1;
  int iVar2;
  
  BotBehaviour::reset((BotBehaviour *)this,param_1);
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(int *)(*(int *)(this + 0x30) + iVar2 * 4) != 0) {
    iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    piVar1 = *(int **)(*(int *)(this + 0x30) + iVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0x30) + iVar2 * 4) = 0;
  return;
}


