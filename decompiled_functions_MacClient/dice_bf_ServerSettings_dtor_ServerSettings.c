/*
 * Program: Battlefield 1942
 * Function: dice::bf::ServerSettings::~ServerSettings
 * Entry: 008901ec
 * Naming: semantic
 */


/* dice::bf::ServerSettings::~ServerSettings() */

void __thiscall dice::bf::ServerSettings::~ServerSettings(ServerSettings *this)

{
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  ~__tree_deleter((__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> *)
                  (this + 0x130));
  std::string::~string((string *)(this + 0x114));
  ___cxa_vec_cleanup((longlong)(int)this + 0x98,10,0xc,std::string::~string);
  std::string::~string((string *)(this + 0x60));
  std::string::~string((string *)(this + 0x54));
  std::string::~string((string *)this);
  return;
}


