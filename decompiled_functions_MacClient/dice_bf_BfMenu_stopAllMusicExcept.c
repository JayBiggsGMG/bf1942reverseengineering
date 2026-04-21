/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::stopAllMusicExcept
 * Entry: 0042f8dc
 * Naming: semantic
 */


/* dice::bf::BfMenu::stopAllMusicExcept(dice::bf::MenuMusic) */

void __thiscall dice::bf::BfMenu::stopAllMusicExcept(BfMenu *this,int param_2)

{
  if ((*(int *)(this + 0x4f4) != 0) && (param_2 != 1)) {
    (**(code **)(**(int **)(this + 0x4f4) + 0x4c))(*(int **)(this + 0x4f4),0);
  }
  if ((*(int *)(this + 0x4f0) != 0) && (param_2 != 2)) {
    (**(code **)(**(int **)(this + 0x4f0) + 0x4c))(*(int **)(this + 0x4f0),0);
  }
  if ((*(int *)(this + 0x4f8) != 0) && (param_2 != 3)) {
    (**(code **)(**(int **)(this + 0x4f8) + 0x4c))(*(int **)(this + 0x4f8),0);
  }
  if ((*(int *)(this + 0x4fc) != 0) && (param_2 != 5)) {
    (**(code **)(**(int **)(this + 0x4fc) + 0x4c))(*(int **)(this + 0x4fc),0);
  }
  if ((*(int *)(this + 0x500) != 0) && (param_2 != 4)) {
    (**(code **)(**(int **)(this + 0x500) + 0x4c))(*(int **)(this + 0x500),0);
  }
  if ((*(int *)(this + 0x504) != 0) && (param_2 != 6)) {
    (**(code **)(**(int **)(this + 0x504) + 0x4c))(*(int **)(this + 0x504),0);
  }
  if ((*(int *)(this + 0x508) != 0) && (param_2 != 7)) {
    (**(code **)(**(int **)(this + 0x508) + 0x4c))(*(int **)(this + 0x508),0);
  }
  return;
}


