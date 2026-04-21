// Original: updateActiveUrgency
// Cleaned: updateActiveUrgency
// Address: 0x0858A540


/* dice::bf::ai::BotBehaviour::updateActiveUrgency(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BotBehaviour::updateActiveUrgency(BotBehaviour *this,Bot *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar1 = *(int *)(this + 0x20);
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined4 *)(iVar1 + iVar2 * 4) = *(undefined4 *)(*(int *)(this + 0x14) + iVar3 * 4);
  return;
}

