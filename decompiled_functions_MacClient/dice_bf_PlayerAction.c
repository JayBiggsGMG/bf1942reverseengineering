/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerAction::PlayerAction
 * Entry: 00418a28
 * Naming: semantic
 */


/* dice::bf::PlayerAction::PlayerAction(dice::bf::PlayerAction const&) */

void __thiscall dice::bf::PlayerAction::PlayerAction(PlayerAction *this,PlayerAction *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)this = *(undefined2 *)param_1;
  uVar2 = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)(this + 2) = uVar1;
  uVar1 = *(undefined2 *)(param_1 + 6);
  *(undefined2 *)(this + 4) = uVar2;
  uVar2 = *(undefined2 *)(param_1 + 8);
  *(undefined2 *)(this + 6) = uVar1;
  uVar1 = *(undefined2 *)(param_1 + 10);
  *(undefined2 *)(this + 8) = uVar2;
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined2 *)(this + 10) = uVar1;
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0xc) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = uVar4;
  *(undefined4 *)(this + 0x14) = uVar3;
  return;
}


