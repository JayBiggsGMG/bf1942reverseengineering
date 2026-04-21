/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::create
 * Entry: 00869a98
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::GeometryTemplateManager::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  IGeometryTemplateManager *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x40);
    if (this != (IGeometryTemplateManager *)0x0) {
      IGeometryTemplateManager::IGeometryTemplateManager(this);
      io::IConsoleSaveable::IConsoleSaveable((IConsoleSaveable *)(this + 4));
      *(undefined ***)this = &PTR_addRef_0091ef38;
      *(undefined ***)(this + 4) = &PTR_addRef_0091ef80;
      AutoInit<int,1>::AutoInit((AutoInit<int,1> *)(this + 8));
      std::
      map<dice::ref2::geom::IGeometryTemplate*,std::string,std::less<dice::ref2::geom::IGeometryTemplate*>,std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>>
      ::map((map<dice::ref2::geom::IGeometryTemplate*,std::string,std::less<dice::ref2::geom::IGeometryTemplate*>,std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>>
             *)(this + 0xc));
      std::
      map<std::string,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf::NoCaseStringCompare>>>
      ::map((map<std::string,dice::ref2::SmartItf<dice::ref2::SmartItf::geom::IGeometryTemplate,dice::ref2::SmartItf::geom::IGeometryTemplate::IID_IGeometryTemplate>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf::NoCaseStringCompare>>>
             *)(this + 0x18));
      SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>::
      SmartItf((SmartItf<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>
                *)(this + 0x24));
      std::string::string((string *)(this + 0x28));
      std::vector<dice::ref2::geom::IGeometry*,std::allocator<dice::ref2::geom::IGeometry*>>::vector
                ((vector<dice::ref2::geom::IGeometry*,std::allocator<dice::ref2::geom::IGeometry*>>
                  *)(this + 0x34));
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


