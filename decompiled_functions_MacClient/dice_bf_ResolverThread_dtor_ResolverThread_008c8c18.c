/*
 * Program: Battlefield 1942
 * Function: dice::bf::ResolverThread::~ResolverThread
 * Entry: 008c8c18
 * Naming: semantic
 */


/* dice::bf::ResolverThread::~ResolverThread() */

void __thiscall dice::bf::ResolverThread::~ResolverThread(ResolverThread *this)

{
  *(undefined ***)this = &PTR__ResolverThread_0093f9b4;
  ref2::Thread::~Thread((Thread *)this);
  operator_delete(this);
  return;
}


