// Original: NetServerThread
// Cleaned: NetServerThread
// Address: 0x0843F750


/* dice::ref2::io::NetServerThread::NetServerThread(dice::ref2::io::NetServer*) */

void __thiscall
dice::ref2::io::NetServerThread::NetServerThread(NetServerThread *this,NetServer *param_1)

{
  Thread::Thread((Thread *)this);
  *(undefined ***)this = &PTR__NetServerThread_086f9d90;
  *(NetServer **)(this + 8) = param_1;
  return;
}

