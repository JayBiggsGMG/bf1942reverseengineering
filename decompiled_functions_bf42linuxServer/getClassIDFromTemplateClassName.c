// Original: getClassIDFromTemplateClassName
// Cleaned: getClassIDFromTemplateClassName
// Address: 0x081DD450


/* dice::ref2::world::ObjectTemplateManager::getClassIDFromTemplateClassName(std::string const&)
   const */

undefined4 __thiscall
dice::ref2::world::ObjectTemplateManager::getClassIDFromTemplateClassName
          (ObjectTemplateManager *this,string *param_1)

{
  size_t __n;
  char *__s2;
  int iVar1;
  int local_14;
  
  local_14 = *(int *)(*(int *)(this + 0x28) + 8);
  if (local_14 != *(int *)(this + 0x28)) {
    do {
      __n = *(size_t *)(*(int *)param_1 + -0xc);
      *(undefined1 *)(*(int *)(local_14 + 0x14) + *(int *)(*(int *)(local_14 + 0x14) + -0xc)) =
           std::string::_Rep::_S_terminal;
      __s2 = *(char **)(local_14 + 0x14);
      *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
           std::string::_Rep::_S_terminal;
      iVar1 = strncasecmp(*(char **)param_1,__s2,__n);
      if (iVar1 == 0) {
        return *(undefined4 *)(local_14 + 0x10);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_14);
    } while (local_14 != *(int *)(this + 0x28));
  }
  return 0;
}

