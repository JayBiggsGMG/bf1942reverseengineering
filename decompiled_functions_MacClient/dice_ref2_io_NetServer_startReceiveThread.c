/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::startReceiveThread
 * Entry: 0027c11c
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::startReceiveThread() */

void __thiscall dice::ref2::io::NetServer::startReceiveThread(NetServer *this)

{
  NetServerThread *this_00;
  
  this_00 = operator_new(0xc);
  if (this_00 != (NetServerThread *)0x0) {
    NetServerThread::NetServerThread(this_00,this);
  }
  *(NetServerThread **)(this + 0x118) = this_00;
  Thread::start((Thread *)this_00,"NetServerThread",4);
  return;
}


