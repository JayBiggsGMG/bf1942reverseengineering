/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::localPlayerPlacesScoutCamera
 * Entry: 0041a398
 * Naming: semantic
 */


/* dice::bf::BfMenu::localPlayerPlacesScoutCamera() */

void __thiscall dice::bf::BfMenu::localPlayerPlacesScoutCamera(BfMenu *this)

{
  int iVar1;
  string asStack_40 [12];
  string asStack_34 [52];
  
  iVar1 = getLocalPlayer();
  if (iVar1 != 0) {
    std::string::string(asStack_40,"PLAYER_CALLED_FOR_ARTILLERY");
    ref2::Locale::getWideLocale(asStack_34);
    outputGameInfoMessage(this,asStack_34,*(undefined4 *)(iVar1 + 0x8c));
    std::wstring::~wstring((wstring *)asStack_34);
    std::string::~string(asStack_40);
    menu::Radio::sendRadioMessage(*(Radio **)(menu::hudManager + 0x2c),0x3b);
  }
  return;
}


