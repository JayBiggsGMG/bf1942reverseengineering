// Original: ResolverThread
// Cleaned: ResolverThread
// Address: 0x08662860


/* dice::bf::ResolverThread::ResolverThread(dice::bf::DNSResolverImpl&) */

void __thiscall
dice::bf::ResolverThread::ResolverThread(ResolverThread *this,DNSResolverImpl *param_1)

{
  ref2::Thread::Thread((Thread *)this);
  *(undefined ***)this = &PTR__ResolverThread_08710b40;
  *(DNSResolverImpl **)(this + 8) = param_1;
  return;
}

