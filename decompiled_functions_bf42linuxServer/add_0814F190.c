// Original: add
// Cleaned: add
// Address: 0x0814F190


/* dice::bf::PlayerActionManager::add(dice::bf::PlayerAction&) */

undefined4 __thiscall
dice::bf::PlayerActionManager::add(PlayerActionManager *this,PlayerAction *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x5c);
  *(int *)(this + 0x5c) = iVar1 + 1;
  if (3 < iVar1 + 1) {
    *(undefined4 *)(this + 0x5c) = 3;
  }
  iVar1 = *(int *)(this + 0x5c) + -1;
  memmove(this + 0x14,this + 0x2c,0x30);
  *(undefined4 *)(this + iVar1 * 0x18 + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(this + iVar1 * 0x18 + 0x18) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + iVar1 * 0x18 + 0x1c) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + iVar1 * 0x18 + 0x20) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + iVar1 * 0x18 + 0x24) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + iVar1 * 0x18 + 0x28) = *(undefined4 *)(param_1 + 0x14);
  return 1;
}

