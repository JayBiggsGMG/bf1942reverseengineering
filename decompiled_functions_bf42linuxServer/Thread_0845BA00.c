// Original: ~Thread
// Cleaned: Thread
// Address: 0x0845BA00


/* dice::ref2::Thread::~Thread() */

void __thiscall dice::ref2::Thread::~Thread(Thread *this)

{
  *(undefined ***)this = &PTR__Thread_086fb728;
  operator_delete(*(void **)(this + 4));
  operator_delete(this);
  return;
}

