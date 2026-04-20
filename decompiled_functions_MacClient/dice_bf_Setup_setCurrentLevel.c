/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setCurrentLevel
 * Entry: 005d782c
 * Naming: semantic
 */


/* dice::bf::Setup::setCurrentLevel(dice::bf::CampaignEntry const&) */

void __thiscall dice::bf::Setup::setCurrentLevel(Setup *this,CampaignEntry *param_1)

{
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  if (this[0x218] == (Setup)0x0) {
    std::string::assign((string *)(this + 0x310),(string *)param_1);
    *(undefined4 *)(this + 0x31c) = *(undefined4 *)(param_1 + 0xc);
    std::string::assign((string *)(this + 800),(string *)(param_1 + 0x10));
    std::string::string(asStack_40,(string *)param_1);
    levelToPath(asStack_34,this,asStack_40);
    std::string::assign((string *)(this + 0x1c0),asStack_34);
    std::string::~string(asStack_34);
    std::string::~string(asStack_40);
  }
  else {
    std::string::assign((string *)(this + 0x310),(string *)(this + 0x2a4));
    *(undefined4 *)(this + 0x31c) = *(undefined4 *)(this + 0x2b0);
    std::string::assign((string *)(this + 800),(string *)(this + 0x2b4));
    std::string::string(asStack_28,(string *)(this + 0x2a4));
    levelToPath(asStack_1c,this,asStack_28);
    std::string::assign((string *)(this + 0x1c0),asStack_1c);
    std::string::~string(asStack_1c);
    std::string::~string(asStack_28);
  }
  return;
}


