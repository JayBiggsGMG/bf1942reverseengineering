// Original: PlayerActionManager
// Cleaned: PlayerActionManager
// Address: 0x0814F050


/* dice::bf::PlayerActionManager::PlayerActionManager() */

void __thiscall dice::bf::PlayerActionManager::PlayerActionManager(PlayerActionManager *this)

{
  uint uVar1;
  int iVar2;
  PlayerInput local_12c [220];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar1 = 0;
  *(undefined ***)this = &PTR_addRef_086c9488;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  this[0x6c] = (PlayerActionManager)0x0;
  *(undefined4 *)(this + 0x70) = 0;
  local_28 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  do {
    *(undefined4 *)(local_12c + uVar1 * 4) = 0;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x37);
  PlayerAction::set((PlayerAction *)&local_3c,local_12c);
  iVar2 = 2;
  do {
    *(undefined4 *)(this + 0x14) = local_3c;
    *(undefined4 *)(this + 0x24) = local_2c;
    *(undefined4 *)(this + 0x18) = local_38;
    *(undefined4 *)(this + 0x1c) = local_34;
    *(undefined4 *)(this + 0x20) = local_30;
    *(undefined4 *)(this + 0x28) = local_28;
    this = this + 0x18;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}

