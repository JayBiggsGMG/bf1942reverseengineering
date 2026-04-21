// Original: ~ConsoleInfoServer
// Cleaned: ConsoleInfoServer
// Address: 0x083F6780


/* dice::ref2::io::ConsoleInfoServer::~ConsoleInfoServer() */

void __thiscall dice::ref2::io::ConsoleInfoServer::~ConsoleInfoServer(ConsoleInfoServer *this)

{
  *(undefined ***)this = &PTR__ConsoleInfoServer_086f6e48;
  std::_List_base<std::string,std::allocator<std::string>>::clear
            ((_List_base<std::string,std::allocator<std::string>> *)(this + 0x14));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x14),0xc);
  ServerService::~ServerService((ServerService *)this);
  operator_delete(this);
  return;
}

