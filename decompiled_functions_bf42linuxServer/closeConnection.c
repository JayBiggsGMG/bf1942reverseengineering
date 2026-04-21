// Original: closeConnection
// Cleaned: closeConnection
// Address: 0x0843D460


/* dice::ref2::io::NetServer::closeConnection(int, unsigned int, std::string const&) */

undefined4 __thiscall
dice::ref2::io::NetServer::closeConnection(NetServer *this,int param_1,uint param_2,string *param_3)

{
  undefined4 uVar1;
  
  Mutex::lock((Mutex *)(this + 0xe8));
  uVar1 = _closeConnection(this,param_1,param_2,param_3);
  Mutex::unlock((Mutex *)(this + 0xe8));
  return uVar1;
}

