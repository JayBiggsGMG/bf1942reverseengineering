/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMultiplayerLobby::getServerColor
 * Entry: 005432b4
 * Naming: semantic
 */


/* dice::bf::BfMultiplayerLobby::getServerColor(dice::bf::menu::MenuServer&, float&, float&, float&,
   float&) */

void __thiscall
dice::bf::BfMultiplayerLobby::getServerColor
          (BfMultiplayerLobby *this,MenuServer *param_1,float *param_2,float *param_3,float *param_4
          ,float *param_5)

{
  char cVar1;
  Game aGStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [48];
  
  *param_5 = *(float *)(this + 0x78);
  Game::getVersionNumber(aGStack_60);
  std::string::string(asStack_54,(string *)(param_1 + 0xc));
  std::string::string(asStack_48,(string *)(param_1 + 0x18));
  cVar1 = menu::InternetMenu::getIsFavorite
                    (*(InternetMenu **)(menu::menuManager + 0x24),asStack_54,asStack_48);
  std::string::~string(asStack_48);
  std::string::~string(asStack_54);
  if (cVar1 == '\0') {
    cVar1 = std::operator==((longlong)(int)param_1 + 0xac,aGStack_60);
    if (cVar1 == '\0') {
      *param_4 = 0.5;
      *param_3 = 0.5;
      *param_2 = 0.5;
    }
    else {
      std::string::string(asStack_3c,(string *)(param_1 + 0xe8));
      std::string::string(asStack_30,(string *)(param_1 + 0xd0));
      cVar1 = Setup::isCompatibleServer(setup,asStack_3c,asStack_30);
      std::string::~string(asStack_30);
      std::string::~string(asStack_3c);
      if (cVar1 == '\0') {
        *param_4 = 0.5;
        *param_3 = 0.5;
        *param_2 = 0.5;
      }
      else {
        *param_2 = *(float *)(this + 0x6c);
        *param_3 = *(float *)(this + 0x70);
        *param_4 = *(float *)(this + 0x74);
      }
    }
  }
  else {
    *param_2 = 1.0;
    *param_3 = 1.0;
    *param_4 = 0.8;
  }
  std::string::~string((string *)aGStack_60);
  return;
}


