/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::banPlayer
 * Entry: 003ee548
 * Naming: semantic
 */


/* dice::bf::GameServer::banPlayer(int, std::string const&) */

void __thiscall dice::bf::GameServer::banPlayer(GameServer *this,int param_1,string *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar1 = getClient((int)this);
  if (iVar1 != 0) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    cVar2 = (**(code **)(**(int **)(this + 0x1a4) + 0x90))
                      (*(int **)(this + 0x1a4),*(undefined4 *)(iVar1 + 0x84),&local_20);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)this + 0x35c))(this,&local_20,param_2);
    }
    (**(code **)(*(int *)this + 0x334))(this,param_1,1);
    std::string::~string((string *)&local_20);
  }
  return;
}


