// Original: addObjectToObjectVecMap
// Cleaned: addObjectToObjectVecMap
// Address: 0x08352A20


/* dice::ref2::console::Manager::addObjectToObjectVecMap(dice::ref2::console::Object*) */

void __thiscall dice::ref2::console::Manager::addObjectToObjectVecMap(Manager *this,Object *param_1)

{
  undefined4 *puVar1;
  char *__s2;
  bool bVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  char **ppcVar6;
  char *local_c0;
  char *local_bc [8];
  Object **local_9c;
  undefined4 local_98;
  int local_94;
  char *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  char *local_7c;
  char *local_6c [4];
  char *local_5c;
  char *local_4c [4];
  char *local_3c;
  char *local_2c [7];
  
  ppcVar6 = &local_c0;
  local_c0 = *(char **)(param_1 + 8);
  std::
  _Rb_tree<char_const*,std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>,std::_Select1st<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,dice::ref2::NoCaseCharPtrCompare,std::allocator<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>>
  ::find(local_2c);
  local_3c = *(char **)(this + 0x24);
  if (local_2c[0] != local_3c) {
    puVar1 = *(undefined4 **)(local_2c[0] + 0x18);
    if (puVar1 != *(undefined4 **)(local_2c[0] + 0x1c)) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
      }
      *(int *)(local_2c[0] + 0x18) = *(int *)(local_2c[0] + 0x18) + 4;
      return;
    }
    uVar5 = *(undefined4 *)(local_2c[0] + 0x18);
    goto LAB_08352a8e;
  }
  std::
  _Rb_tree<char_const*,std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>,std::_Select1st<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,dice::ref2::NoCaseCharPtrCompare,std::allocator<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>>
  ::lower_bound(local_4c);
  local_2c[0] = local_4c[0];
  bVar2 = false;
  local_5c = *(char **)(this + 0x24);
  if (local_4c[0] == local_5c) {
LAB_08352aed:
    bVar2 = true;
  }
  else {
    __s2 = *(char **)(local_4c[0] + 0x10);
    if ((local_c0 == (char *)0x0) || (__s2 == (char *)0x0)) {
      bVar4 = local_c0 < __s2;
    }
    else {
      iVar3 = strcasecmp(local_c0,__s2);
      bVar4 = SUB41((uint)iVar3 >> 0x1f,0);
    }
    if (bVar4 != false) goto LAB_08352aed;
  }
  if (bVar2) {
    local_7c = local_2c[0];
    local_9c = (Object **)0x0;
    local_98 = 0;
    local_94 = 0;
    local_8c = local_c0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    memmove((void *)0x0,(void *)0x0,0);
    local_bc[0] = local_7c;
    local_84 = 0;
    std::
    _Rb_tree<char_const*,std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>,std::_Select1st<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,dice::ref2::NoCaseCharPtrCompare,std::allocator<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>>
    ::insert_unique(local_6c,this + 0x24,local_bc,&local_8c);
    local_4c[0] = local_6c[0];
    std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>::~vector
              ((vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>> *)
               &local_88);
    std::__simple_alloc<dice::ref2::console::Object*,std::__default_alloc_template<true,0>>::
    deallocate(local_9c,local_94 - (int)local_9c >> 2);
    local_2c[0] = local_4c[0];
  }
  ppcVar6 = *(char ***)(local_2c[0] + 0x18);
  if (ppcVar6 != *(char ***)(local_2c[0] + 0x1c)) {
    if (ppcVar6 != (char **)0x0) {
      *ppcVar6 = (char *)param_1;
    }
    *(int *)(local_2c[0] + 0x18) = *(int *)(local_2c[0] + 0x18) + 4;
    return;
  }
  uVar5 = *(undefined4 *)(local_2c[0] + 0x18);
LAB_08352a8e:
  std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>::
  _M_insert_aux((vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>> *
                )(local_2c[0] + 0x14),uVar5,&param_1,ppcVar6);
  return;
}

