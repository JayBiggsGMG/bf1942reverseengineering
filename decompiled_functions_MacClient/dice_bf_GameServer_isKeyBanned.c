/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::isKeyBanned
 * Entry: 003eed48
 * Naming: semantic
 */


/* dice::bf::GameServer::isKeyBanned(std::string const&) const */

undefined8 __thiscall dice::bf::GameServer::isKeyBanned(GameServer *this,string *param_1)

{
  undefined8 uVar1;
  
  if (*(NetServer **)(this + 0x1a4) == (NetServer *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = ref2::io::NetServer::isKeyBanned(*(NetServer **)(this + 0x1a4),param_1);
  }
  return uVar1;
}


