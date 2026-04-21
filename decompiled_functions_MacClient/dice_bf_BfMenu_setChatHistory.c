/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setChatHistory
 * Entry: 00425154
 * Naming: semantic
 */


/* dice::bf::BfMenu::setChatHistory(int, int, int) */

void __thiscall dice::bf::BfMenu::setChatHistory(BfMenu *this,int param_1,int param_2,int param_3)

{
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [72];
  
  if (param_3 + param_1 + param_2 < 0xd) {
    if (((param_1 < 1) || (param_2 < 1)) || (param_3 < 1)) {
      std::string::string(asStack_54,"Error: Each value must be at least 1!");
      outputToConsole(this,asStack_54);
      std::string::~string(asStack_54);
    }
    else if (((this[0x5b4] == (BfMenu)0x0) || (DAT_00a649a8 != '\0')) ||
            (*(char *)(*(int *)(menu::menuManager + 0xc) + 0x50) != '\0')) {
      meme::BfListBoxData::enableCache
                (*(BfListBoxData **)(this + 0x38c),param_3 + param_1 + param_2);
      this[0x5bc] = (BfMenu)0x1;
      *(int *)(this + 0x568) = param_1;
      *(int *)(this + 0x56c) = param_2;
      *(int *)(this + 0x570) = param_3;
      setKillMessageSize(this,param_3);
      setGameInfoMessageSize(this,param_2);
      setChatMessageSize(this,param_1);
      this[0x5bc] = (BfMenu)0x0;
    }
    else {
      std::string::string(asStack_48,"Error: You are using the old chat list style!");
      outputToConsole(this,asStack_48);
      std::string::~string(asStack_48);
    }
  }
  else {
    ref2::formatString((char *)asStack_60,
                       "Error: Value to high! Total number of lines may not be higher than: %d",0xc)
    ;
    outputToConsole(this,asStack_60);
    std::string::~string(asStack_60);
  }
  return;
}


