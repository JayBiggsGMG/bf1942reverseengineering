/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviour::reset
 * Entry: 006daa68
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviour::reset(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BotBehaviour::reset(BotBehaviour *this,Bot *param_1)

{
  int iVar1;
  double dVar2;
  
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 8))();
  }
  dVar2 = 0.0;
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(float *)(*(int *)(this + 0x1c) + iVar1 * 4) = (float)dVar2;
  dVar2 = 9.999999747378752e-05;
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(float *)(*(int *)(this + 0x28) + iVar1 * 4) = (float)dVar2;
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 0x24) + iVar1) = 1;
  if (*(int *)(this + 8) != 0) {
    iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined4 *)(*(int *)(this + 8) + iVar1 * 4) = 0xffffffff;
  }
  return;
}


