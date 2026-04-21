/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerActionManager::add
 * Entry: 003e28e0
 * Naming: semantic
 */


/* dice::bf::PlayerActionManager::add(dice::bf::PlayerAction&) */

undefined8 __thiscall
dice::bf::PlayerActionManager::add(PlayerActionManager *this,PlayerAction *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x5c);
  *(int *)(this + 0x5c) = iVar2 + 1;
  if (3 < iVar2 + 1) {
    *(undefined4 *)(this + 0x5c) = 3;
  }
  iVar2 = *(int *)(this + 0x5c) + -1;
  _memmove(this + 0x14,this + 0x2c,0x30);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + iVar2 * 0x18 + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(this + iVar2 * 0x18 + 0x18) = uVar1;
  *(undefined4 *)(this + iVar2 * 0x18 + 0x1c) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + iVar2 * 0x18 + 0x20) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + iVar2 * 0x18 + 0x24) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + iVar2 * 0x18 + 0x28) = *(undefined4 *)(param_1 + 0x14);
  return 1;
}


