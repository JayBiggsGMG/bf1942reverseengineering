/*
 * Program: Battlefield 1942
 * Function: std::make_pair<dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>,std::string>
 * Entry: 00867e68
 * Naming: semantic
 */


/* std::pair<dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   dice::ref2::geom::IID_IGeometryTemplate>, std::string >
   std::make_pair<dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   dice::ref2::geom::IID_IGeometryTemplate>, std::string >(std::string,
   std::pair<dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   dice::ref2::geom::IID_IGeometryTemplate>, std::string >) */

void std::
     make_pair<dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>,std::string>
               (int *param_1,int *param_2,string *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_2;
  *param_1 = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  string::string((string *)(param_1 + 1),param_3);
  return;
}


