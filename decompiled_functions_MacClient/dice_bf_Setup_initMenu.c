/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initMenu
 * Entry: 005dc300
 * Naming: semantic
 */


/* dice::bf::Setup::initMenu() */

undefined8 __thiscall dice::bf::Setup::initMenu(Setup *this)

{
  if (this[0xc9] == (Setup)0x0) {
    BfMenu::initSound(*(BfMenu **)(this + 0xc4));
    this[200] = (Setup)0x0;
  }
  else {
    this[200] = (Setup)0x1;
    BfMenu::load(*(BfMenu **)(this + 0xc4),
                 ((int)(-(uint)(byte)this[0x9c] | (uint)(byte)this[0x9c]) >> 0x1f) + 7);
    BfMenu::initSound(*(BfMenu **)(this + 0xc4));
    BfMenu::initMusic(*(BfMenu **)(this + 0xc4));
    if ((this[0x9c] == (Setup)0x0) || (*(int *)(this + 0x7c) != -1)) {
      BfMenu::playMusic(*(BfMenu **)(this + 0xc4),1);
    }
    else {
      *(undefined1 *)(*(int *)(this + 0xc4) + 0x558) = 1;
      BfMenu::playMusic(*(BfMenu **)(this + 0xc4),2);
    }
  }
  return 1;
}


