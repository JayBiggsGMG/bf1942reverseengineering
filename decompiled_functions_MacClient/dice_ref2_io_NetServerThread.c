/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServerThread::NetServerThread
 * Entry: 0027df60
 * Naming: semantic
 */


/* dice::ref2::io::NetServerThread::NetServerThread(dice::ref2::io::NetServer*) */

void __thiscall
dice::ref2::io::NetServerThread::NetServerThread(NetServerThread *this,NetServer *param_1)

{
  Thread::Thread((Thread *)this);
  *(undefined ***)this = &PTR__NetServerThread_0091a168;
  *(NetServer **)(this + 8) = param_1;
  return;
}


