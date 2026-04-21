/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::endReceiveThread
 * Entry: 0027c18c
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::endReceiveThread() */

void __thiscall dice::ref2::io::NetServer::endReceiveThread(NetServer *this)

{
  if (*(int *)(this + 0x118) != 0) {
    Mutex::lock((Mutex *)(this + 0x110));
    this[0x7d] = (NetServer)0x1;
    Mutex::unlock((Mutex *)(this + 0x110));
    Thread::stop(*(Thread **)(this + 0x118));
    if (*(int **)(this + 0x118) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x118) + 4))();
    }
    *(undefined4 *)(this + 0x118) = 0;
  }
  return;
}


