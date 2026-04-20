// Original: ~LogService
// Cleaned: LogService
// Address: 0x08069A70


/* dice::bf::LogService::~LogService() */

void __thiscall dice::bf::LogService::~LogService(LogService *this)

{
  *(undefined ***)this = &PTR__LogService_086bb3e8;
  std::_List_base<std::string,std::allocator<std::string>>::clear
            ((_List_base<std::string,std::allocator<std::string>> *)(this + 0xc));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xc),0xc);
  ref2::io::ServerService::~ServerService((ServerService *)this);
  operator_delete(this);
  return;
}

