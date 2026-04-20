/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOccupiedVehicleData::BfOccupiedVehicleData
 * Entry: 005fe6ac
 * Naming: semantic
 */


/* dice::meme::BfOccupiedVehicleData::BfOccupiedVehicleData(char const*) */

void __thiscall
dice::meme::BfOccupiedVehicleData::BfOccupiedVehicleData(BfOccupiedVehicleData *this,char *param_1)

{
  __map_do_transform *p_Var1;
  
  Data::Data((Data *)this,param_1);
  *(undefined ***)this = &PTR__BfOccupiedVehicleData_00940d58;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(BfOccupiedVehicleData **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(BfOccupiedVehicleData **)(this + 0x1c) = this + 0x18;
  p_Var1 = std::
           __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<int,std::string>
                     ((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(this + 0x14),(int *)&DAT_00940d3c);
  std::string::assign((string *)(p_Var1 + 4),"empty.tga");
  p_Var1 = std::
           __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<int,std::string>
                     ((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(this + 0x14),(int *)&DAT_00940d40);
  std::string::assign((string *)(p_Var1 + 4),"Icon_vehicledot_local.tga");
  p_Var1 = std::
           __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<int,std::string>
                     ((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(this + 0x14),(int *)&DAT_00940d44);
  std::string::assign((string *)(p_Var1 + 4),"Icon_vehicledot_empty.tga");
  p_Var1 = std::
           __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<int,std::string>
                     ((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(this + 0x14),(int *)&DAT_00940d48);
  std::string::assign((string *)(p_Var1 + 4),"Icon_vehicledot_friend.tga");
  p_Var1 = std::
           __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<int,std::string>
                     ((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(this + 0x14),(int *)&DAT_00940d4c);
  std::string::assign((string *)(p_Var1 + 4),"Icon_vehicledot_enemy.tga");
  return;
}


