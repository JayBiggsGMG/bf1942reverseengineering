/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::deleteAll
 * Entry: 00303f0c
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::deleteAll() */

void __thiscall dice::ref2::geom::GeometryTemplateManager::deleteAll(GeometryTemplateManager *this)

{
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
    *(undefined4 *)(this + 0x24) = 0;
  }
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::clear((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *)(this + 0x18));
  return;
}


