/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setGameInfoMessageSize
 * Entry: 00425454
 * Naming: semantic
 */


/* dice::bf::BfMenu::setGameInfoMessageSize(int) */

void __thiscall dice::bf::BfMenu::setGameInfoMessageSize(BfMenu *this,int param_1)

{
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [72];
  
  if (((this[0x5b4] == (BfMenu)0x0) || (DAT_00a649a8 != '\0')) ||
     (*(char *)(*(int *)(menu::menuManager + 0xc) + 0x50) != '\0')) {
    if (param_1 < 1) {
      std::string::string(asStack_54,"Error: Value must be at least 1!");
      outputToConsole(this,asStack_54);
      std::string::~string(asStack_54);
    }
    else if (*(int *)(this + 0x568) + *(int *)(this + 0x570) + param_1 < 0xd) {
      if ((param_1 != *(int *)(this + 0x56c)) || (this[0x5bc] != (BfMenu)0x0)) {
        removeAllMessages(this);
        *(int *)(this + 0x56c) = param_1;
        *(int *)(this + 0x590) = param_1;
        *(int *)(this + 0x584) = *(int *)(this + 0x570) + 1;
        *(int *)(this + 0x370) = (*(int *)(this + 0x570) + 1) * 0xe + 0x11;
        meme::BfListBoxData::enableCache
                  (*(BfListBoxData **)(this + 0x38c),
                   *(int *)(this + 0x568) + *(int *)(this + 0x570) + param_1);
        if (game != 0) {
          menu::GeneralOptions::saveGeneralOptionsFromCode
                    (*(GeneralOptions **)(menu::menuManager + 0xc));
        }
      }
    }
    else {
      ref2::formatString((char *)asStack_48,
                         "Error: Value to high! Total number of lines may not be higher than: %d",
                         0xc);
      outputToConsole(this,asStack_48);
      std::string::~string(asStack_48);
    }
  }
  else {
    std::string::string(asStack_60,"Error: You are using the old chat list style!");
    outputToConsole(this,asStack_60);
    std::string::~string(asStack_60);
  }
  return;
}


