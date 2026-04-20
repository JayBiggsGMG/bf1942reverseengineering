/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::sayAll
 * Entry: 004091a8
 * Naming: semantic
 */


/* dice::bf::GameClient::sayAll(std::string&) */

void __thiscall dice::bf::GameClient::sayAll(GameClient *this,string *param_1)

{
  char *pcVar1;
  char cVar2;
  string asStack_30 [12];
  string asStack_24 [36];
  
  pcVar1 = (char *)(**(code **)(**(int **)(this + 0x140) + 0x1c))();
  std::operator+(asStack_24,pcVar1);
  std::operator+(asStack_30,asStack_24,param_1);
  std::string::~string(asStack_24);
  cVar2 = StringManager::say(*(undefined4 *)(*(int *)(this + 0x124) + 0x2c),param_1,1);
  if (cVar2 != '\0') {
    InfoBuffer::insertString((longlong)(int)this + 0x15c,asStack_30,1);
  }
  std::string::~string(asStack_30);
  return;
}


