// Original: reset
// Cleaned: reset
// Address: 0x0858A6F0


/* dice::bf::ai::BotBehaviour::reset(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BotBehaviour::reset(BotBehaviour *this,Bot *param_1)

{
  int iVar1;
  
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 8))(*(undefined4 *)(this + 0xc),param_1);
  }
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0x14) + iVar1 * 4) = 0;
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined4 *)(*(int *)(this + 0x20) + iVar1 * 4) = 0x38d1b717;
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(iVar1 + *(int *)(this + 0x1c)) = 1;
  if (*(int *)(this + 8) != 0) {
    iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined4 *)(*(int *)(this + 8) + iVar1 * 4) = 0xffffffff;
  }
  return;
}

