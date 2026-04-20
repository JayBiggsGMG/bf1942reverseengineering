/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getBanList
 * Entry: 003efaec
 * Naming: semantic
 */


/* dice::bf::GameServer::getBanList(std::list<std::string, std::allocator<std::string > >&) */

undefined8 __thiscall dice::bf::GameServer::getBanList(GameServer *this,list *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)(this + 0x1a4);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x60))(piVar1,param_1,0);
  }
  return uVar2;
}


