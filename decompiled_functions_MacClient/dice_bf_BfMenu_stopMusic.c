/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::stopMusic
 * Entry: 0042f7b8
 * Naming: semantic
 */


/* dice::bf::BfMenu::stopMusic() */

void __thiscall dice::bf::BfMenu::stopMusic(BfMenu *this)

{
  if (*(int *)(this + 0x4f4) != 0) {
    (**(code **)(**(int **)(this + 0x4f4) + 0x4c))(*(int **)(this + 0x4f4),0);
  }
  if (*(int *)(this + 0x4f0) != 0) {
    (**(code **)(**(int **)(this + 0x4f0) + 0x4c))(*(int **)(this + 0x4f0),0);
  }
  if (*(int *)(this + 0x4f8) != 0) {
    (**(code **)(**(int **)(this + 0x4f8) + 0x4c))(*(int **)(this + 0x4f8),0);
  }
  if (*(int *)(this + 0x4fc) != 0) {
    (**(code **)(**(int **)(this + 0x4fc) + 0x4c))(*(int **)(this + 0x4fc),0);
  }
  if (*(int *)(this + 0x500) != 0) {
    (**(code **)(**(int **)(this + 0x500) + 0x4c))(*(int **)(this + 0x500),0);
  }
  if (*(int *)(this + 0x504) != 0) {
    (**(code **)(**(int **)(this + 0x504) + 0x4c))(*(int **)(this + 0x504),0);
  }
  if (*(int *)(this + 0x508) != 0) {
    (**(code **)(**(int **)(this + 0x508) + 0x4c))(*(int **)(this + 0x508),0);
  }
  return;
}


