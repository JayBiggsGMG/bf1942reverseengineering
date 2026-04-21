/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::LanMenu
 * Entry: 004be9a8
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::LanMenu(dice::bf::menu::ServerInfo*) */

void __thiscall dice::bf::menu::LanMenu::LanMenu(LanMenu *this,ServerInfo *param_1)

{
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__LanMenu_0092b560;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(undefined4 *)(this + 0x18) = 0;
  *(ServerInfo **)(this + 8) = param_1;
  return;
}


