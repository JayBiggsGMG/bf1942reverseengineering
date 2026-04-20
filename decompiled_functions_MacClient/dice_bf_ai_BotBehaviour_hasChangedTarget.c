/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviour::hasChangedTarget
 * Entry: 006da824
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviour::hasChangedTarget(dice::bf::ai::Bot*) */

undefined1 __thiscall dice::bf::ai::BotBehaviour::hasChangedTarget(BotBehaviour *this,Bot *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return *(undefined1 *)(*(int *)(this + 0x24) + iVar1);
}


