/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setOldChatListHistory
 * Entry: 00425e40
 * Naming: semantic
 */


/* dice::bf::BfMenu::setOldChatListHistory(int) */

void __thiscall dice::bf::BfMenu::setOldChatListHistory(BfMenu *this,int param_1)

{
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [56];
  
  if (param_1 < 0xd) {
    if (param_1 < 1) {
      std::string::string(asStack_44,"Error: Value has to be at least 1!");
      outputToConsole(this,asStack_44);
      std::string::~string(asStack_44);
    }
    else if (param_1 != *(int *)(this + 0x5b8)) {
      if (this[0x5b4] == (BfMenu)0x0) {
        std::string::string(asStack_38,
                            "Error: You are using the new chat list style! Please swicth first!");
        outputToConsole(this,asStack_38);
        std::string::~string(asStack_38);
      }
      else {
        removeAllMessages(this);
        *(int *)(this + 0x5b8) = param_1;
        meme::BfListBoxData::enableCache(*(BfListBoxData **)(this + 0x38c),param_1);
        if (game != 0) {
          menu::GeneralOptions::saveGeneralOptionsFromCode
                    (*(GeneralOptions **)(menu::menuManager + 0xc));
        }
      }
    }
  }
  else {
    ref2::formatString((char *)asStack_50,
                       "Error: Value to high! Total number of lines may not be higher than: %d",0xc)
    ;
    outputToConsole(this,asStack_50);
    std::string::~string(asStack_50);
  }
  return;
}


