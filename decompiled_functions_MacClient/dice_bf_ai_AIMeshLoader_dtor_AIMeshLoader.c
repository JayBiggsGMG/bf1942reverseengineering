/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMeshLoader::~AIMeshLoader
 * Entry: 0072e9bc
 * Naming: semantic
 */


/* dice::bf::ai::AIMeshLoader::~AIMeshLoader() */

void __thiscall dice::bf::ai::AIMeshLoader::~AIMeshLoader(AIMeshLoader *this)

{
  int *piVar1;
  AIMeshLoader *local_20 [8];
  
  *(undefined ***)this = &PTR__AIMeshLoader_00945e6c;
  local_20[0] = *(AIMeshLoader **)(this + 0xc);
  while (local_20[0] != this + 8) {
    if (*(int **)(local_20[0] + 0x18) != (int *)0x0) {
      piVar1 = (int *)(**(code **)(**(int **)(local_20[0] + 0x18) + 0x18))();
      operator_delete(*(void **)(local_20[0] + 0x18));
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 4));
  IAIMeshLoader::~IAIMeshLoader((IAIMeshLoader *)this);
  operator_delete(this);
  return;
}


