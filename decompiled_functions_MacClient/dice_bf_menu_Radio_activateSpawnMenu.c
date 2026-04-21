/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::activateSpawnMenu
 * Entry: 0043d228
 * Naming: semantic
 */


/* dice::bf::menu::Radio::activateSpawnMenu(__bool8) */

void __thiscall dice::bf::menu::Radio::activateSpawnMenu(Radio *this,char param_2)

{
  if (param_2 == '\0') {
    this[8] = this[9];
    return;
  }
  this[9] = this[8];
  if (this[0x165] != (Radio)0x0) {
    *(undefined4 *)(this + 0x10) = 0;
    return;
  }
  *(undefined4 *)(this + 0x10) = 8;
  return;
}


