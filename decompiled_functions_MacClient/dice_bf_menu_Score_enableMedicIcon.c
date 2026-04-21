/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Score::enableMedicIcon
 * Entry: 00450370
 * Naming: semantic
 */


/* dice::bf::menu::Score::enableMedicIcon(__bool8) */

void __thiscall dice::bf::menu::Score::enableMedicIcon(Score *this,char param_2)

{
  if (param_2 == '\0') {
    *(undefined4 *)(this + 0x10) = 0;
    return;
  }
  if (*(int *)(this + 0x10) != 0) {
    return;
  }
  *(undefined4 *)(this + 0x10) = 1;
  return;
}


