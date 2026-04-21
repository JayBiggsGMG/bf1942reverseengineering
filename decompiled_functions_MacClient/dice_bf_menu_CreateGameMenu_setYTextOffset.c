/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::setYTextOffset
 * Entry: 004b4aec
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::setYTextOffset(float) */

void __thiscall dice::bf::menu::CreateGameMenu::setYTextOffset(CreateGameMenu *this,float param_1)

{
  *(float *)(*(int *)(this + 0x7c) + 0x20) = param_1;
  *(float *)(*(int *)(this + 0x80) + 0x20) = param_1;
  *(float *)(*(int *)(this + 0x88) + 0x20) = param_1;
  *(float *)(*(int *)(this + 0x7c) + 0x20) = param_1;
  return;
}


