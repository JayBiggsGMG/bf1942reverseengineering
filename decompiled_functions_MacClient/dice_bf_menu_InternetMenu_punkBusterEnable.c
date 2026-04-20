/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::punkBusterEnable
 * Entry: 004be48c
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::punkBusterEnable() */

undefined8 __thiscall dice::bf::menu::InternetMenu::punkBusterEnable(InternetMenu *this)

{
  char cVar1;
  string asStack_20 [32];
  
  if (this[0x189] == (InternetMenu)0x0) {
    Setup::setPunkBusterClientEnabled(setup,0);
  }
  else {
    Setup::setPunkBusterClientEnabled(setup,1);
    cVar1 = Setup::getPunkBusterClientEnabled(setup);
    if (cVar1 == '\0') {
      this[0x189] = (InternetMenu)0x0;
      std::string::string(asStack_20,"PB_ENABLE_ERROR");
      BfMenu::showErrorDialog(bfMenu,asStack_20);
      std::string::~string(asStack_20);
    }
  }
  return 1;
}


