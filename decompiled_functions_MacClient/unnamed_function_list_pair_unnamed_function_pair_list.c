/*
 * Program: Battlefield 1942
 * Function: std::list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>::list
 * Entry: 008d99f4
 * Naming: semantic
 */


/* std::list<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int, unsigned
   int> > >::list() */

void __thiscall
std::list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
::list(list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
       *this)

{
  __list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  ::__list_deleter((__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                    *)this);
  return;
}


