/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::closeConnection
 * Entry: 0027b2b0
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::closeConnection(int, unsigned int, std::string const&) */

undefined8 __thiscall
dice::ref2::io::NetServer::closeConnection(NetServer *this,int param_1,uint param_2,string *param_3)

{
  undefined8 uVar1;
  
  Mutex::lock((Mutex *)(this + 0x110));
  uVar1 = _closeConnection(this,param_1,param_2,param_3);
  Mutex::unlock((Mutex *)(this + 0x110));
  return uVar1;
}


