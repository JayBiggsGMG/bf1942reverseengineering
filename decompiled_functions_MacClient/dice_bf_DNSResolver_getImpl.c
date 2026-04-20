/*
 * Program: Battlefield 1942
 * Function: dice::bf::DNSResolver::getImpl
 * Entry: 005eb364
 * Naming: semantic
 */


/* dice::bf::DNSResolver::getImpl() */

DNSResolverImpl * dice::bf::DNSResolver::getImpl(void)

{
  Mutex *this;
  ResolverThread *this_00;
  
  if (m_state == (Mutex *)0x0) {
    this = operator_new(0x20);
    if (this != (Mutex *)0x0) {
      ref2::Mutex::Mutex(this);
      std::
      map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      ::map((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)(this + 4));
      std::list<std::string,std::allocator<std::string>>::list
                ((list<std::string,std::allocator<std::string>> *)(this + 0x10));
    }
    m_state = this;
    this_00 = operator_new(0xc);
    if (this_00 != (ResolverThread *)0x0) {
      ResolverThread::ResolverThread(this_00,(DNSResolverImpl *)m_state);
    }
    *(ResolverThread **)(m_state + 0x1c) = this_00;
    ref2::Thread::start(*(Thread **)(m_state + 0x1c),0,2);
  }
  return (DNSResolverImpl *)m_state;
}


