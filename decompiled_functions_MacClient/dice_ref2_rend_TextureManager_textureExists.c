/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::textureExists
 * Entry: 0022e6d0
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::textureExists(std::string const&) */

undefined8 __thiscall
dice::ref2::rend::TextureManager::textureExists(TextureManager *this,string *param_1)

{
  char cVar1;
  TextureManager *local_40;
  ref2 arStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  extractEverythingExceptExt(arStack_3c,param_1);
  local_40 = *(TextureManager **)(this + 0x2c);
  while( true ) {
    if (local_40 == this + 0x28) {
      std::string::~string((string *)arStack_3c);
      return 0;
    }
    std::operator+(asStack_30,(char *)arStack_3c);
    std::operator+(asStack_24,asStack_30,ZEXT48(local_40) + 0xc);
    cVar1 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,asStack_24);
    std::string::~string(asStack_24);
    std::string::~string(asStack_30);
    if (cVar1 != '\0') break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_40);
  }
  std::string::~string((string *)arStack_3c);
  return 1;
}


