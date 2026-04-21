/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOccupiedVehicleData::~BfOccupiedVehicleData
 * Entry: 008cd040
 * Naming: semantic
 */


/* dice::meme::BfOccupiedVehicleData::~BfOccupiedVehicleData() */

void __thiscall
dice::meme::BfOccupiedVehicleData::~BfOccupiedVehicleData(BfOccupiedVehicleData *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BfOccupiedVehicleData_00940d58;
  std::
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x14));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 8));
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


