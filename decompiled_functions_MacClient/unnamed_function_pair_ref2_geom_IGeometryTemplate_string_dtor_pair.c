/*
 * Program: Battlefield 1942
 * Function: std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>::~pair
 * Entry: 00867dc0
 * Naming: semantic
 */


/* std::pair<dice::ref2::geom::IGeometryTemplate* const, std::string >::~pair() */

void __thiscall
std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>::~pair
          (pair<dice::ref2::geom::IGeometryTemplate*const,std::string> *this)

{
  string::~string((string *)(this + 4));
  return;
}


