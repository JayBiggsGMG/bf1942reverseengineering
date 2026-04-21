/*
 * Program: Battlefield 1942
 * Function: std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>::~pair
 * Entry: 0086822c
 * Naming: semantic
 */


/* std::pair<std::string const, dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,
   dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate> >::~pair() */

void __thiscall
std::
pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>
::~pair(pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>
        *this)

{
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  string::~string((string *)this);
  return;
}


