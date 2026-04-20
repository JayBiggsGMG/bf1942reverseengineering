// Original: endReceiveThread
// Cleaned: endReceiveThread
// Address: 0x0843E240


/* dice::ref2::io::NetServer::endReceiveThread() */

void __thiscall dice::ref2::io::NetServer::endReceiveThread(NetServer *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0xf0) != 0) {
    Mutex::lock((Mutex *)(this + 0xe8));
    this[0x7d] = (NetServer)0x1;
    Mutex::unlock((Mutex *)(this + 0xe8));
    Thread::stop(*(Thread **)(this + 0xf0));
    piVar1 = *(int **)(this + 0xf0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0xf0) = 0;
  }
  return;
}

