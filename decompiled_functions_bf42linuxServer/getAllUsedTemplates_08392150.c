// Original: getAllUsedTemplates
// Cleaned: getAllUsedTemplates
// Address: 0x08392150


/* dice::ref2::geom::GeometryTemplateManager::getAllUsedTemplates() const */

undefined4 * __thiscall
dice::ref2::geom::GeometryTemplateManager::getAllUsedTemplates(GeometryTemplateManager *this)

{
  void *pvVar1;
  uint uVar2;
  int local_34;
  int local_30 [8];
  
  if (getAllUsedTemplates()::mUsedTemplates == '\0') {
    getAllUsedTemplates()::mUsedTemplates = (void *)0x0;
    DAT_0874ded4 = (void *)0x0;
    DAT_0874ded8 = (int *)0x0;
    getAllUsedTemplates()::mUsedTemplates = '\x01';
    atexit(::__tcf_1);
  }
  pvVar1 = getAllUsedTemplates()::mUsedTemplates;
  uVar2 = (int)DAT_0874ded4 - (int)getAllUsedTemplates()::mUsedTemplates;
  memmove(getAllUsedTemplates()::mUsedTemplates,DAT_0874ded4,0);
  DAT_0874ded4 = (int *)((int)DAT_0874ded4 - (uVar2 & 0xfffffffc));
  local_34 = *(int *)(*(int *)(this + 0x18) + 8);
  if (local_34 != *(int *)(this + 0x18)) {
    do {
      local_30[0] = *(int *)(local_34 + 0x14);
      if (*(char *)(local_30[0] + 4) != '\0') {
        if (DAT_0874ded4 == DAT_0874ded8) {
          std::
          vector<dice::ref2::geom::IGeometryTemplate*,std::allocator<dice::ref2::geom::IGeometryTemplate*>>
          ::_M_insert_aux((vector<dice::ref2::geom::IGeometryTemplate*,std::allocator<dice::ref2::geom::IGeometryTemplate*>>
                           *)&getAllUsedTemplates()::mUsedTemplates,DAT_0874ded4,local_30,pvVar1);
        }
        else {
          if (DAT_0874ded4 != (int *)0x0) {
            *DAT_0874ded4 = local_30[0];
          }
          DAT_0874ded4 = DAT_0874ded4 + 1;
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_34);
    } while (local_34 != *(int *)(this + 0x18));
  }
  return &getAllUsedTemplates()::mUsedTemplates;
}

