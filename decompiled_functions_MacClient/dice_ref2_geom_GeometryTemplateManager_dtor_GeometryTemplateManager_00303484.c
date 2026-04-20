/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::~GeometryTemplateManager
 * Entry: 00303484
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::~GeometryTemplateManager() */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::~GeometryTemplateManager(GeometryTemplateManager *this)

{
  *(undefined ***)this = &PTR_addRef_0091ef38;
  *(undefined ***)(this + 4) = &PTR_addRef_0091ef80;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x34));
  std::string::~string((string *)(this + 0x28));
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
  }
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x18));
  std::
  __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0xc));
  operator_delete(this);
  return;
}


