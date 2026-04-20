/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::destroyObject
 * Entry: 003e7820
 * Naming: semantic
 */


/* dice::bf::GameServer::destroyObject(int) */

void __thiscall dice::bf::GameServer::destroyObject(GameServer *this,int param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*ref2::io::networkManager + 0x28))(ref2::io::networkManager,param_1 & 0xffff)
  ;
  (**(code **)(*(int *)this + 0x54))(this,uVar1);
  return;
}


