/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::getCurrentDisplayServerList
 * Entry: 004be28c
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::getCurrentDisplayServerList() */

longlong __thiscall dice::bf::menu::InternetMenu::getCurrentDisplayServerList(InternetMenu *this)

{
  if (this[0x188] != (InternetMenu)0x0) {
    return (longlong)(int)this + 0x170;
  }
  return (longlong)(int)this + 0x17c;
}


