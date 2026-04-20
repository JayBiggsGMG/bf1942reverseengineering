// Original: GeometryTemplateManager
// Cleaned: GeometryTemplateManager
// Address: 0x0839C350


/* dice::ref2::geom::GeometryTemplateManager::GeometryTemplateManager() */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::GeometryTemplateManager(GeometryTemplateManager *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_addRef_086f1f28;
  *(undefined ***)(this + 4) = &PTR_addRef_086f1f70;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::geom::IGeometryTemplate*const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xc) = puVar1;
  *(undefined4 *)(this + 0x10) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
  *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
  *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
  *(undefined4 *)(this + 0x18) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x18) = puVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x18) + 4) = 0;
  *(int *)(*(int *)(this + 0x18) + 8) = *(int *)(this + 0x18);
  *(int *)(*(int *)(this + 0x18) + 0xc) = *(int *)(this + 0x18);
  *(undefined4 *)(this + 0x24) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x28) = &DAT_0871273c;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  return;
}

