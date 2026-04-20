/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Thread::~Thread
 * Entry: 003a570c
 * Naming: semantic
 */


/* dice::ref2::Thread::~Thread() */

void __thiscall dice::ref2::Thread::~Thread(Thread *this)

{
  *(undefined ***)this = &PTR__Thread_00927090;
  operator_delete(*(void **)(this + 4));
  operator_delete(this);
  return;
}


