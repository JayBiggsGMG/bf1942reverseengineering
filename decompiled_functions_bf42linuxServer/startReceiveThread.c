// Original: startReceiveThread
// Cleaned: startReceiveThread
// Address: 0x0843E1F0


/* dice::ref2::io::NetServer::startReceiveThread() */

undefined1 __thiscall dice::ref2::io::NetServer::startReceiveThread(NetServer *this)

{
  undefined1 uVar1;
  NetServerThread *this_00;
  
  this_00 = operator_new(0xc);
  NetServerThread::NetServerThread(this_00,this);
  *(NetServerThread **)(this + 0xf0) = this_00;
  uVar1 = Thread::start(*(undefined4 *)(this + 0xf0),"NetServerThread",4);
  return uVar1;
}

