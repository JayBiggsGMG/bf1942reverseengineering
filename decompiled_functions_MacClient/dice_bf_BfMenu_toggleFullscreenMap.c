/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::toggleFullscreenMap
 * Entry: 00421104
 * Naming: semantic
 */


/* dice::bf::BfMenu::toggleFullscreenMap() */

void __thiscall dice::bf::BfMenu::toggleFullscreenMap(BfMenu *this)

{
  if (*(char *)(*(int *)(*(int *)(menu::hudManager + 0xc) + 0x1c) + 0x2c) == '\0') {
    this[0xe8] = SUB81((ulonglong)(LZCOUNT((uint)(byte)this[0xe8]) << 0x20) >> 0x25,0);
  }
  else {
    this[0xe8] = (BfMenu)0x1;
  }
  return;
}


