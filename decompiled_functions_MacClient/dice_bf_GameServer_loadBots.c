/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::loadBots
 * Entry: 003e5688
 * Naming: semantic
 */


/* dice::bf::GameServer::loadBots(int) */

undefined8 __thiscall dice::bf::GameServer::loadBots(GameServer *this,int param_1)

{
  int iVar2;
  undefined8 uVar1;
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [56];
  
  iVar2 = std::string::compare((string *)(this + 0x1e0),"");
  if ((iVar2 == 0) || (this[0x6c] == (GameServer)0x0)) {
    uVar1 = 0;
  }
  else {
    if (param_1 == 2) {
      std::operator+(asStack_b0,(char *)(this + 0x1e0));
      std::string::string(asStack_a4,"");
      std::string::string(asStack_98,"");
      std::string::string(asStack_8c,"");
      std::string::string(asStack_80,"");
      std::string::string(asStack_74,"");
      std::string::string(asStack_68,"");
      std::string::string(asStack_5c,"");
      std::string::string(asStack_50,"");
      (**(code **)(*ref2::io::mainConsole + 0x24))
                (ref2::io::mainConsole,asStack_b0,asStack_a4,asStack_98,asStack_8c,asStack_80,
                 asStack_74,asStack_68);
      std::string::~string(asStack_50);
      std::string::~string(asStack_5c);
      std::string::~string(asStack_68);
      std::string::~string(asStack_74);
      std::string::~string(asStack_80);
      std::string::~string(asStack_8c);
      std::string::~string(asStack_98);
      std::string::~string(asStack_a4);
      std::string::~string(asStack_b0);
    }
    else if (param_1 == 1) {
      std::operator+(asStack_44,(char *)(this + 0x1e0));
      std::string::string(asStack_a4,"");
      std::string::string(asStack_98,"");
      std::string::string(asStack_8c,"");
      std::string::string(asStack_80,"");
      std::string::string(asStack_74,"");
      std::string::string(asStack_68,"");
      std::string::string(asStack_5c,"");
      std::string::string(asStack_50,"");
      (**(code **)(*ref2::io::mainConsole + 0x24))
                (ref2::io::mainConsole,asStack_44,asStack_a4,asStack_98,asStack_8c,asStack_80,
                 asStack_74,asStack_68);
      std::string::~string(asStack_50);
      std::string::~string(asStack_5c);
      std::string::~string(asStack_68);
      std::string::~string(asStack_74);
      std::string::~string(asStack_80);
      std::string::~string(asStack_8c);
      std::string::~string(asStack_98);
      std::string::~string(asStack_a4);
      std::string::~string(asStack_44);
    }
    else {
      std::operator+(asStack_38,(char *)(this + 0x1e0));
      std::string::string(asStack_a4,"");
      std::string::string(asStack_98,"");
      std::string::string(asStack_8c,"");
      std::string::string(asStack_80,"");
      std::string::string(asStack_74,"");
      std::string::string(asStack_68,"");
      std::string::string(asStack_5c,"");
      std::string::string(asStack_50,"");
      (**(code **)(*ref2::io::mainConsole + 0x24))
                (ref2::io::mainConsole,asStack_38,asStack_a4,asStack_98,asStack_8c,asStack_80,
                 asStack_74,asStack_68);
      std::string::~string(asStack_50);
      std::string::~string(asStack_5c);
      std::string::~string(asStack_68);
      std::string::~string(asStack_74);
      std::string::~string(asStack_80);
      std::string::~string(asStack_8c);
      std::string::~string(asStack_98);
      std::string::~string(asStack_a4);
      std::string::~string(asStack_38);
    }
    uVar1 = 1;
  }
  return uVar1;
}


