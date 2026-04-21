// Original: ~ResolverThread
// Cleaned: ResolverThread
// Address: 0x08663040


/* dice::bf::ResolverThread::~ResolverThread() */

void __thiscall dice::bf::ResolverThread::~ResolverThread(ResolverThread *this)

{
  *(undefined ***)this = &PTR__ResolverThread_08710b40;
  ref2::Thread::~Thread((Thread *)this);
  operator_delete(this);
  return;
}

