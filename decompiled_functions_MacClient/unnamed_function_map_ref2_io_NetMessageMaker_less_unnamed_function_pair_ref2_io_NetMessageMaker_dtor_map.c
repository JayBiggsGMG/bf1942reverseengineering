/*
 * Program: Battlefield 1942
 * Function: std::map<unsigned_char,dice::ref2::io::NetMessageMaker*,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>>::~map
 * Entry: 008494a4
 * Naming: semantic
 */


/* std::map<unsigned char, dice::ref2::io::NetMessageMaker*, std::less<unsigned char>,
   std::allocator<std::pair<unsigned char const, dice::ref2::io::NetMessageMaker*> > >::~map() */

void __thiscall
std::
map<unsigned_char,dice::ref2::io::NetMessageMaker*,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>>
::~map(map<unsigned_char,dice::ref2::io::NetMessageMaker*,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>>
       *this)

{
  __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
                     *)this);
  return;
}


