/*
 * Program: Battlefield 1942
 * Function: std::__map_do_transform<std::string,unsigned_short,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_short>>,(__bool8)1>::insert
 * Entry: 008c4698
 * Naming: semantic
 */


/* std::__map_do_transform<std::string, unsigned short, std::less<std::string >,
   std::allocator<std::pair<std::string const, unsigned short> >,
   (__bool8)1>::insert(std::allocator<std::pair<std::string const, unsigned short> > const&) */

void std::
     __map_do_transform<std::string,unsigned_short,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_short>>,(__bool8)1>
     ::insert(allocator *param_1)

{
  __generic_iterator a_Stack_20 [8];
  __base_value_compare a_Stack_18 [4];
  __bool8 a_Stack_14 [20];
  
  __tree<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::insert_one(a_Stack_18);
  __generic_iterator<(__bool8)0>::__generic_iterator(a_Stack_20);
  pair<std::__map_do_transform<std::string,unsigned_short,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_short>>,(__bool8)1>::__generic_iterator<(__bool8)0>,__bool8>
  ::pair((pair<std::__map_do_transform<std::string,unsigned_short,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_short>>,(__bool8)1>::__generic_iterator<(__bool8)0>,__bool8>
          *)param_1,a_Stack_20,a_Stack_14);
  return;
}


