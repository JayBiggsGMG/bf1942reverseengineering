// Original: getImpl
// Cleaned: getImpl
// Address: 0x08662D10


/* dice::bf::DNSResolver::getImpl() */

DNSResolverImpl * dice::bf::DNSResolver::getImpl(void)

{
  DNSResolverImpl *pDVar1;
  Mutex *this;
  undefined4 uVar2;
  ResolverThread *this_00;
  
  if (m_state == (Mutex *)0x0) {
    this = operator_new(0x18);
    ref2::Mutex::Mutex(this);
    *(undefined4 *)(this + 4) = 0;
    uVar2 = std::__default_alloc_template<true,0>::allocate(0x18);
    *(undefined4 *)(this + 4) = uVar2;
    *(undefined4 *)(this + 8) = 0;
    **(undefined4 **)(this + 4) = 0;
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    uVar2 = std::__default_alloc_template<true,0>::allocate(0xc);
    *(undefined4 *)(this + 0x10) = uVar2;
    *(undefined4 *)uVar2 = uVar2;
    *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
    m_state = this;
    this_00 = operator_new(0xc);
    ResolverThread::ResolverThread(this_00,(DNSResolverImpl *)m_state);
    pDVar1 = (DNSResolverImpl *)m_state;
    *(ResolverThread **)(this + 0x14) = this_00;
    ref2::Thread::start(*(undefined4 *)(pDVar1 + 0x14),0,2);
  }
  return (DNSResolverImpl *)m_state;
}

