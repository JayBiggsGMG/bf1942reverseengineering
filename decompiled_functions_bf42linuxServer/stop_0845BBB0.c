// Original: stop
// Cleaned: stop
// Address: 0x0845BBB0


/* dice::ref2::Thread::stop() */

bool __thiscall dice::ref2::Thread::stop(Thread *this)

{
  int iVar1;
  void *local_150 [82];
  
  iVar1 = pthread_join(**(pthread_t **)(this + 4),local_150);
  if (iVar1 == 0) {
    *(undefined1 *)(*(int *)(this + 4) + 0x28) = 0;
  }
  return iVar1 == 0;
}

