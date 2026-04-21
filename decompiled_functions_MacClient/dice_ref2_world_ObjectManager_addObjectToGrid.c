/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::addObjectToGrid
 * Entry: 001a3108
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::addObjectToGrid(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::addObjectToGrid(ObjectManager *this,IObject *param_1)

{
  undefined8 uVar1;
  ostream *poVar2;
  pair apStack_e0 [8];
  pair apStack_d8 [8];
  pair apStack_d0 [8];
  pair apStack_c8 [8];
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((*(uint *)(param_1 + 4) & 0x2000000) == 0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))();
    poVar2 = std::operator<<(aoStack_88,"Tried to add a non root parent object to the grid: ");
    std::operator<<(poVar2,uVar1);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  if ((*(uint *)(param_1 + 4) & 0x200) == 0) {
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::insert_one(apStack_e0);
    if ((*(uint *)(param_1 + 4) & 8) != 0) {
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::insert_one(apStack_d8);
    }
  }
  else {
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::insert_one(apStack_d0);
    if ((*(uint *)(param_1 + 4) & 8) != 0) {
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::insert_one(apStack_c8);
    }
  }
  return;
}


