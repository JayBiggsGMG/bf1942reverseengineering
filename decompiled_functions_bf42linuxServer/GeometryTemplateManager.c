// Original: ~GeometryTemplateManager
// Cleaned: GeometryTemplateManager
// Address: 0x08391850


/* dice::ref2::geom::GeometryTemplateManager::~GeometryTemplateManager() */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::~GeometryTemplateManager(GeometryTemplateManager *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = *(undefined4 **)(this + 0x2c);
  *(undefined ***)this = &PTR_addRef_086f1f28;
  iVar4 = *(int *)(this + 0x34) - (int)puVar2 >> 2;
  *(undefined ***)(this + 4) = &PTR_addRef_086f1f70;
  if (iVar4 != 0) {
    uVar5 = iVar4 * 4;
    if ((uVar5 < 0x81) && (std::__default_alloc_template<true,0>::_S_force_new < 1)) {
      iVar4 = (uVar5 + 7 >> 3) * 4;
      pthread_mutex_lock((pthread_mutex_t *)
                         std::__default_alloc_template<true,0>::_S_node_allocator_lock);
      *puVar2 = *(undefined4 *)(std::ios::vtable + iVar4 + 0xc);
      *(undefined4 **)(std::ios::vtable + iVar4 + 0xc) = puVar2;
      pthread_mutex_unlock
                ((pthread_mutex_t *)std::__default_alloc_template<true,0>::_S_node_allocator_lock);
    }
    else {
      operator_delete(puVar2);
    }
  }
  iVar3 = *(int *)(this + 0x28);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  piVar1 = *(int **)(this + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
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
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x18),0x18);
  if (*(int *)(this + 0x10) != 0) {
    std::
    _Rb_tree<dice::ref2::geom::IGeometryTemplate*,std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>,std::_Select1st<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>,std::less<dice::ref2::geom::IGeometryTemplate*>,std::allocator<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0xc));
    *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
    *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
    *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
    *(undefined4 *)(this + 0x10) = 0;
  }
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xc),0x18);
  return;
}

