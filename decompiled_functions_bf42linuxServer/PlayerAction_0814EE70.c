// Original: PlayerAction
// Cleaned: PlayerAction
// Address: 0x0814EE70


/* dice::bf::PlayerAction::PlayerAction(dice::bf::PlayerAction const&) */

void __thiscall dice::bf::PlayerAction::PlayerAction(PlayerAction *this,PlayerAction *param_1)

{
  *(undefined2 *)this = *(undefined2 *)param_1;
  *(undefined2 *)(this + 2) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)(this + 4) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)(this + 6) = *(undefined2 *)(param_1 + 6);
  *(undefined2 *)(this + 8) = *(undefined2 *)(param_1 + 8);
  *(undefined2 *)(this + 10) = *(undefined2 *)(param_1 + 10);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  return;
}

