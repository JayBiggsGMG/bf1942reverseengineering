// Original: ~NetServerThread
// Cleaned: NetServerThread
// Address: 0x0843F7F0


/* dice::ref2::io::NetServerThread::~NetServerThread() */

void __thiscall dice::ref2::io::NetServerThread::~NetServerThread(NetServerThread *this)

{
  *(undefined ***)this = &PTR__NetServerThread_086f9d90;
  Thread::~Thread((Thread *)this);
  operator_delete(this);
  return;
}

