// Original: ~GeometryTemplateManager
// Cleaned: GeometryTemplateManager
// Address: 0x08391B00


/* dice::ref2::geom::GeometryTemplateManager::~GeometryTemplateManager() */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::~GeometryTemplateManager(GeometryTemplateManager *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_1c [16];
  
  puVar5 = local_1c;
  *(undefined ***)this = &PTR_addRef_086f1f28;
  puVar4 = (undefined1 *)(*(int *)(this + 0x34) - (int)*(IGeometry ***)(this + 0x2c) >> 2);
  *(undefined ***)(this + 4) = &PTR_addRef_086f1f70;
  std::__simple_alloc<dice::ref2::geom::IGeometry*,std::__default_alloc_template<true,0>>::
  deallocate(*(IGeometry ***)(this + 0x2c),(uint)puVar4);
  iVar3 = *(int *)(this + 0x28);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
    puVar4 = puVar5;
  }
  piVar1 = *(int **)(this + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,puVar4);
  }
  if (*(int *)(this + 0x1c) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>>
    ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>>
                *)(this + 0x18),*(_Rb_tree_node **)(*(int *)(this + 0x18) + 4));
    *(int *)(*(int *)(this + 0x18) + 8) = *(int *)(this + 0x18);
    *(undefined4 *)(*(int *)(this + 0x18) + 4) = 0;
    *(int *)(*(int *)(this + 0x18) + 0xc) = *(int *)(this + 0x18);
    *(undefined4 *)(this + 0x1c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x18),1);
  if (*(int *)(this + 0x10) != 0) {
    std::
    _Rb_tree<dice::ref2::geom::IGeometryTemplate*,std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>,std::_Select1st<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>,std::less<dice::ref2::geom::IGeometryTemplate*>,std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xc) + 4));
    *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
    *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
    *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
    *(undefined4 *)(this + 0x10) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xc),1);
  operator_delete(this);
  return;
}

