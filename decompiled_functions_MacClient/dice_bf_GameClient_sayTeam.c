/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::sayTeam
 * Entry: 004090a4
 * Naming: semantic
 */


/* dice::bf::GameClient::sayTeam(std::string&) */

void __thiscall dice::bf::GameClient::sayTeam(GameClient *this,string *param_1)

{
  string *psVar1;
  char cVar2;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  psVar1 = (string *)(**(code **)(**(int **)(this + 0x140) + 0x1c))();
  std::string::string(asStack_40,psVar1);
  if (*(int *)(*(int *)(this + 0x140) + 0x8c) == 1) {
    std::operator+((char *)asStack_34,(string *)" [axis]: ");
    std::string::assign(asStack_40,asStack_34);
    std::string::~string(asStack_34);
  }
  else if (*(int *)(*(int *)(this + 0x140) + 0x8c) == 2) {
    std::operator+((char *)asStack_28,(string *)" [allied]: ");
    std::string::assign(asStack_40,asStack_28);
    std::string::~string(asStack_28);
  }
  cVar2 = StringManager::say(*(undefined4 *)(*(int *)(this + 0x124) + 0x2c),param_1,0);
  if (cVar2 != '\0') {
    InfoBuffer::insertString((longlong)(int)this + 0x15c,asStack_40,1);
  }
  std::string::~string(asStack_40);
  return;
}


