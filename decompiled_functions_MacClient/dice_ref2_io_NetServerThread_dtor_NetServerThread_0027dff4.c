/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServerThread::~NetServerThread
 * Entry: 0027dff4
 * Naming: semantic
 */


/* dice::ref2::io::NetServerThread::~NetServerThread() */

void __thiscall dice::ref2::io::NetServerThread::~NetServerThread(NetServerThread *this)

{
  *(undefined ***)this = &PTR__NetServerThread_0091a168;
  Thread::~Thread((Thread *)this);
  operator_delete(this);
  return;
}


