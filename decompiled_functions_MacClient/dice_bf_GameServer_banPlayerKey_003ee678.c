/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::banPlayerKey
 * Entry: 003ee678
 * Naming: semantic
 */


/* dice::bf::GameServer::banPlayerKey(int, std::string const&) */

void __thiscall dice::bf::GameServer::banPlayerKey(GameServer *this,int param_1,string *param_2)

{
  int iVar1;
  char *pcVar2;
  string asStack_20 [32];
  
  if (*(char *)(setup + 0x39c) != '\0') {
    iVar1 = getClient((int)this);
    if (iVar1 != 0) {
      pcVar2 = (char *)_gcd_getkeyhash(0x21d,param_1);
      std::string::string(asStack_20,pcVar2);
      (**(code **)(*(int *)this + 0x374))(this,asStack_20,param_2);
      (**(code **)(*(int *)this + 0x334))(this,param_1,1);
      std::string::~string(asStack_20);
    }
  }
  return;
}


