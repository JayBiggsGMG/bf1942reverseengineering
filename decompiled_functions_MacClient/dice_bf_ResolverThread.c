/*
 * Program: Battlefield 1942
 * Function: dice::bf::ResolverThread::ResolverThread
 * Entry: 005eb178
 * Naming: semantic
 */


/* dice::bf::ResolverThread::ResolverThread(dice::bf::DNSResolverImpl&) */

void __thiscall
dice::bf::ResolverThread::ResolverThread(ResolverThread *this,DNSResolverImpl *param_1)

{
  ref2::Thread::Thread((Thread *)this);
  *(undefined ***)this = &PTR__ResolverThread_0093f9b4;
  *(DNSResolverImpl **)(this + 8) = param_1;
  return;
}


