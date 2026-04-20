/*
 * Program: Battlefield 1942
 * Function: std::map<dice::ref2::geom::IGeometryTemplate*,std::string,std::less<dice::ref2::geom::IGeometryTemplate*>,std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>>::~map
 * Entry: 00869ba4
 * Naming: semantic
 */


/* std::map<dice::ref2::geom::IGeometryTemplate*, std::string,
   std::less<dice::ref2::geom::IGeometryTemplate*>,
   std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate* const, std::string > > >::~map() */

void __thiscall
std::
map<dice::ref2::geom::IGeometryTemplate*,std::string,std::less<dice::ref2::geom::IGeometryTemplate*>,std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>>
::~map(map<dice::ref2::geom::IGeometryTemplate*,std::string,std::less<dice::ref2::geom::IGeometryTemplate*>,std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>>
       *this)

{
  __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                     *)this);
  return;
}


