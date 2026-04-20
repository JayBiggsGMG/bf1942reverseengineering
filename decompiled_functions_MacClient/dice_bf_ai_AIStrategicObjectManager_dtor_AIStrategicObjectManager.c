/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::~AIStrategicObjectManager
 * Entry: 0061f994
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::~AIStrategicObjectManager() */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::~AIStrategicObjectManager(AIStrategicObjectManager *this)

{
  AIStrategicObjectManager *pAVar1;
  AIStrategicObjectManager *local_20 [8];
  
  *(undefined ***)this = &PTR__AIStrategicObjectManager_00942248;
  if (m_instance == this) {
    m_instance = (AIStrategicObjectManager *)0x0;
  }
  pAVar1 = *(AIStrategicObjectManager **)(this + 0x28);
  while (pAVar1 != this + 0x24) {
    if (*(int **)(pAVar1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(pAVar1 + 0x18) + 4))();
    }
    local_20[0] = pAVar1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 0x20,pAVar1);
    pAVar1 = local_20[0];
  }
  std::
  __tree_deleter<std::pair<std::string_const,std::pair<float,std::string>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,std::pair<float,std::string>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x58));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x48));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x3c));
  std::
  __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x2c));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x20));
  std::
  __vec_deleter<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
  ::~__vec_deleter((__vec_deleter<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
                    *)(this + 0x10));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 4));
  operator_delete(this);
  return;
}


