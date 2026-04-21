/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setOldChatListStyle
 * Entry: 00425d2c
 * Naming: semantic
 */


/* dice::bf::BfMenu::setOldChatListStyle(__bool8) */

void __thiscall dice::bf::BfMenu::setOldChatListStyle(BfMenu *this,BfMenu param_2)

{
  string asStack_40 [12];
  string asStack_34 [52];
  
  DAT_00a649a8 = 1;
  if (this[0x5b4] != param_2) {
    if (param_2 == (BfMenu)0x0) {
      meme::BfListBoxData::enableCache
                (*(BfListBoxData **)(this + 0x38c),
                 *(int *)(this + 0x56c) + *(int *)(this + 0x570) + *(int *)(this + 0x568));
      std::string::string(asStack_34,"Switching to new chatlist style!");
      outputToConsole(this,asStack_34);
      std::string::~string(asStack_34);
    }
    else {
      meme::BfListBoxData::enableCache(*(BfListBoxData **)(this + 0x38c),*(int *)(this + 0x5b8));
      std::string::string(asStack_40,"Switching to old chatlist style!");
      outputToConsole(this,asStack_40);
      std::string::~string(asStack_40);
    }
    removeAllMessages(this);
  }
  this[0x5b4] = param_2;
  if (game != 0) {
    menu::GeneralOptions::saveGeneralOptionsFromCode(*(GeneralOptions **)(menu::menuManager + 0xc));
  }
  DAT_00a649a8 = 0;
  return;
}


