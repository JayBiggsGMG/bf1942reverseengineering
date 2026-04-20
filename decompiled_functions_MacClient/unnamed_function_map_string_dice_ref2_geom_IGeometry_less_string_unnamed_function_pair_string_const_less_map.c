/*
 * Program: Battlefield 1942
 * Function: std::map<std::string,dice::ref2::geom::IGeometry*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>::map
 * Entry: 008e8854
 * Naming: semantic
 */


/* std::map<std::string, dice::ref2::geom::IGeometry*, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::less> > >::map() */

void __thiscall
std::
map<std::string,dice::ref2::geom::IGeometry*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
::map(map<std::string,dice::ref2::geom::IGeometry*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
      *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(map<std::string,dice::ref2::geom::IGeometry*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
    **)(this + 8) = this + 4;
  return;
}


