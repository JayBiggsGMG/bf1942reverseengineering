// Original: pair
// Cleaned: func_08393700
// Address: 0x08393700


/* std::pair<std::string const, dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   &dice::ref2::geom::IID_IGeometryTemplate> >::pair(std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,
   &dice::ref2::geom::IID_IGeometryTemplate> > const&) */

void __thiscall
std::
pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>
::pair(pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>
       *this,pair *param_1)

{
  undefined4 *puVar1;
  
  string::string((string *)this,(string *)param_1);
  puVar1 = *(undefined4 **)(param_1 + 4);
  *(undefined4 **)(this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  return;
}

