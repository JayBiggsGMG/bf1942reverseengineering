/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Score::enableCameraIcon
 * Entry: 00450344
 * Naming: semantic
 */


/* dice::bf::menu::Score::enableCameraIcon(__bool8) */

void __thiscall dice::bf::menu::Score::enableCameraIcon(Score *this,char param_2)

{
  if (param_2 == '\0') {
    *(undefined4 *)(this + 0x20) = 0;
    return;
  }
  if (*(int *)(this + 0x20) != 0) {
    return;
  }
  *(undefined4 *)(this + 0x20) = 1;
  return;
}


