/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::update
 * Entry: 00279030
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::update(int*) */

undefined8 __thiscall dice::ref2::io::NetServer::update(NetServer *this,int *param_1)

{
  Mutex *this_00;
  undefined8 uVar1;
  
  this_00 = (Mutex *)(this + 0x110);
  Mutex::lock(this_00);
  if (this[0x7c] == (NetServer)0x0) {
    Mutex::unlock(this_00);
    uVar1 = 8;
  }
  else {
    _updateConnections(this,param_1);
    uVar1 = _update(this,param_1);
    Mutex::unlock(this_00);
  }
  return uVar1;
}


