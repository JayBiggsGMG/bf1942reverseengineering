/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::addModPath
 * Entry: 005dfa2c
 * Naming: semantic
 */


/* dice::bf::Setup::addModPath(std::string) */

void __thiscall dice::bf::Setup::addModPath(Setup *this,undefined8 param_2)

{
  uint local_40;
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  if (this[0x568] == (Setup)0x0) {
    if (this[0x4e8] == (Setup)0x0) {
      local_40 = (uint)local_40._1_3_;
      std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                (this + 0x4dc,param_2,local_40);
      std::operator+(asStack_3c,(char *)(string *)param_2);
      std::string::string(asStack_24,asStack_3c);
      ref2::Locale::loadLexicon((Locale *)&ref2::locale,asStack_24,0,0);
      std::string::~string(asStack_24);
      std::string::~string(asStack_3c);
    }
  }
  else {
    std::string::string(asStack_30,(string *)param_2);
    CustomGame::addModPath((CustomGame *)(this + 0x504),asStack_30);
    std::string::~string(asStack_30);
  }
  return;
}


