/*
 * Program: Battlefield 1942
 * Function: dice::bf::Module::getClassList
 * Entry: 0055dc48
 * Naming: semantic
 */


/* dice::bf::Module::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall dice::bf::Module::getClassList(Module *this,vector *param_1)

{
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  ClassRegInfo aCStack_4c [20];
  ClassRegInfo aCStack_38 [20];
  ClassRegInfo aCStack_24 [36];
  
  std::string::string(asStack_70,"dice.bf.gameServer");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_4c,0x1d8aa,asStack_70,GameServer::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_4c);
  ref2::ClassRegInfo::~ClassRegInfo(aCStack_4c);
  std::string::~string(asStack_70);
  std::string::string(asStack_64,"dice.bf.gameClient");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_38,0x1d8ab,asStack_64,GameClient::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_38);
  ref2::ClassRegInfo::~ClassRegInfo(aCStack_38);
  std::string::~string(asStack_64);
  std::string::string(asStack_58,"dice.bf.BFPlayer");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_24,&DAT_0000c3ea,asStack_58,BFPlayer::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_24);
  ref2::ClassRegInfo::~ClassRegInfo(aCStack_24);
  std::string::~string(asStack_58);
  return;
}


