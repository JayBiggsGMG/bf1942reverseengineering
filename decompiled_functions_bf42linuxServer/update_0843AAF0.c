// Original: update
// Cleaned: update
// Address: 0x0843AAF0


/* dice::ref2::io::NetServer::update(int*) */

undefined4 __thiscall dice::ref2::io::NetServer::update(NetServer *this,int *param_1)

{
  Mutex *this_00;
  undefined4 uVar1;
  
  this_00 = (Mutex *)(this + 0xe8);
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

