/*
 * Program: Battlefield 1942
 * Function: std::pair<dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>,std::string>::~pair
 * Entry: 00867de4
 * Naming: semantic
 */


/* std::pair<dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   dice::ref2::geom::IID_IGeometryTemplate>, std::string >::~pair() */

void __thiscall
std::
pair<dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>,std::string>
::~pair(pair<dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>,std::string>
        *this)

{
  string::~string((string *)(this + 4));
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


