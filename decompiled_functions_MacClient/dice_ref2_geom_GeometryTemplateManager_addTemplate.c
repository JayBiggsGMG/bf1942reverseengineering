/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::addTemplate
 * Entry: 00303510
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::addTemplate(dice::ref2::geom::IGeometryTemplate*,
   std::string const&) */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::addTemplate
          (GeometryTemplateManager *this,IGeometryTemplate *param_1,string *param_2)

{
  __map_do_transform *p_Var1;
  
  if (param_1 != (IGeometryTemplate *)0x0) {
    p_Var1 = std::
             __tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::
             find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>>
                       ((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)(this + 0x18),param_2);
    if (*(int **)(p_Var1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(p_Var1 + 0xc) + 4))();
      *(undefined4 *)(p_Var1 + 0xc) = 0;
    }
    *(IGeometryTemplate **)(p_Var1 + 0xc) = param_1;
    (*(code *)**(undefined4 **)param_1)(param_1);
    (**(code **)(*(int *)param_1 + 0x10))(param_1,param_2);
    (**(code **)(*(int *)this + 0x18))(this,param_1);
  }
  return;
}


