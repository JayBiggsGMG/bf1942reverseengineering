/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Score::enableEngineerIcon
 * Entry: 0045039c
 * Naming: semantic
 */


/* dice::bf::menu::Score::enableEngineerIcon(__bool8) */

void __thiscall dice::bf::menu::Score::enableEngineerIcon(Score *this,char param_2)

{
  if (param_2 == '\0') {
    *(undefined4 *)(this + 0x18) = 0;
    return;
  }
  if (*(int *)(this + 0x18) != 0) {
    return;
  }
  *(undefined4 *)(this + 0x18) = 1;
  return;
}


