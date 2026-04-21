/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::joinAddServer
 * Entry: 004bcb84
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::joinAddServer() */

undefined1 __thiscall dice::bf::menu::InternetMenu::joinAddServer(InternetMenu *this)

{
  uint uVar1;
  string local_b8 [8];
  string *local_b0;
  string local_ac;
  undefined1 auStack_ab [3];
  uint local_a8;
  undefined1 *local_a4;
  string asStack_a0 [12];
  menu amStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  get(amStack_94,*(Ref2System **)(this + 4),*(Data **)(this + 0x134));
  std::string::assign((string *)(this + 0x128),(string *)amStack_94);
  std::string::~string((string *)amStack_94);
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(local_b8 + uVar1 * 4) = 0;
  }
  ref2::formatString((char *)asStack_88,"%d",(ulonglong)*(uint *)(this + 0x138));
  std::string::assign(local_b8,asStack_88);
  std::string::~string(asStack_88);
  if ((*(int *)(bfMenu + 0x4c8) == -1) || (*(int *)(this + 0x18) != 0)) {
    if (*(int *)(this + 0x18) == 2) {
      *(undefined4 *)(this + 0x18) = 0;
    }
    std::string::string(&local_ac,(string *)(this + 0x128));
    if (-1 < (longlong)(-(((ulonglong)(byte)local_ac << 0x20) >> 0x27) << 0x20)) {
      local_a8 = (byte)local_ac & 0x7f;
    }
    if (local_a8 == 0) {
      *(undefined4 *)(this + 0x18) = 0;
      *(float *)(bfMenu + 0x184) = 2.0;
      std::string::~string(&local_ac);
      std::string::~string(local_b8);
    }
    else {
      GeneralOptions::saveGeneralOptionsFromCode(*(GeneralOptions **)(menuManager + 0xc));
      if (game == 0) {
        std::operator+(asStack_7c,(char *)&local_ac);
        std::operator+(asStack_70,asStack_7c,local_b8);
        restartInternetJoin(this,asStack_70);
        std::string::~string(asStack_70);
        std::string::~string(asStack_7c);
      }
      else {
        *(undefined4 *)(bfMenu + 0x4c8) = 2;
        setup[0x2c2] = (Setup)0x0;
        if (-1 < (longlong)(-(((ulonglong)(byte)local_b8[0] << 0x20) >> 0x27) << 0x20)) {
          local_b0 = local_b8 + 1;
        }
        if (-1 < (longlong)(-(((ulonglong)(byte)local_ac << 0x20) >> 0x27) << 0x20)) {
          local_a4 = auStack_ab;
        }
        ref2::formatString((char *)asStack_a0,"+joinServer %s:%s +isInternet 1",local_a4,
                           ZEXT48(local_b0));
        std::string::string(asStack_64,asStack_a0);
        std::string::string(asStack_58,"");
        Setup::restartBf1942exe(setup,asStack_64,asStack_58);
        std::string::~string(asStack_58);
        std::string::~string(asStack_64);
        std::string::~string(asStack_a0);
      }
      std::string::~string(&local_ac);
      std::string::~string(local_b8);
    }
  }
  else {
    *(undefined4 *)(this + 0x18) = 1;
    std::string::~string(local_b8);
  }
  return 1;
}


