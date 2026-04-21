/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Weapon::stopSelectingItem
 * Entry: 00470330
 * Naming: semantic
 */


/* dice::bf::menu::Weapon::stopSelectingItem() */

void __thiscall dice::bf::menu::Weapon::stopSelectingItem(Weapon *this)

{
  if (this[0x10] != (Weapon)0x0) {
    this[0x10] = (Weapon)0x0;
    this[0x11] = (Weapon)0x0;
    *(undefined4 *)(setup + 400) = 1;
  }
  return;
}


