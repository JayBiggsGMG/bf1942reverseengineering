/*
 * Program: Battlefield 1942
 * Function: std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>,(__bool8)0>::insert
 * Entry: 00824478
 * Naming: semantic
 */


/* std::__map_do_transform<int, std::string, std::less<int>, std::allocator<std::pair<int const,
   std::string > >, (__bool8)0>::insert(std::allocator<std::pair<int const, std::string > > const&)
    */

void std::
     __map_do_transform<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>,(__bool8)0>
     ::insert(allocator *param_1)

{
  __tree<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::insert_one((__map_do_transform *)param_1);
  return;
}


