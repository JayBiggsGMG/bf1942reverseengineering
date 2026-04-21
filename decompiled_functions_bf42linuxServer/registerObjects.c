// Original: registerObjects
// Cleaned: registerObjects
// Address: 0x083524A0


/* dice::ref2::console::Manager::registerObjects(std::vector<dice::ref2::console::Object*,
   std::allocator<dice::ref2::console::Object*> >*, char const*, char const*) */

void __thiscall
dice::ref2::console::Manager::registerObjects
          (Manager *this,vector *param_1,char *param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  Object *pOVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 extraout_ECX;
  int iVar12;
  Object *pOVar13;
  allocator *paVar14;
  undefined4 *local_b0;
  int *local_ac [4];
  string local_9c [4];
  undefined4 local_98;
  int *local_8c;
  int *local_7c [4];
  int *local_6c;
  int *local_5c [4];
  allocator local_4c [16];
  char *local_3c [4];
  int *local_2c [7];
  
  local_b0 = operator_new(0xc);
  *local_b0 = param_2;
  local_b0[1] = param_3;
  local_b0[2] = param_1;
  puVar6 = *(undefined4 **)(this + 4);
  if (puVar6 == *(undefined4 **)(this + 8)) {
    std::
    vector<dice::ref2::console::Manager::ObjectsInfo*,std::allocator<dice::ref2::console::Manager::ObjectsInfo*>>
    ::_M_insert_aux((vector<dice::ref2::console::Manager::ObjectsInfo*,std::allocator<dice::ref2::console::Manager::ObjectsInfo*>>
                     *)this,puVar6,&local_b0,this);
  }
  else {
    iVar5 = 0;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = local_b0;
      iVar5 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar5 + 4;
  }
  iVar12 = 0;
  iVar5 = *(int *)this;
  iVar2 = *(int *)(this + 4);
  local_2c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
  *local_2c[0] = (int)local_2c[0];
  local_2c[0][1] = (int)local_2c[0];
  puVar6 = *(undefined4 **)param_1;
  if (puVar6 != *(undefined4 **)(param_1 + 4)) {
    do {
      pOVar3 = (Object *)*puVar6;
      iVar7 = ((iVar2 - iVar5 >> 2) - 1U >> 0x10) + iVar12;
      *(int *)(pOVar3 + 0xc) = iVar7;
      pOVar13 = pOVar3;
      iVar10 = iVar7;
      addObjectToObjectVecMap(this,pOVar3);
      uVar8 = (**(code **)(*(int *)pOVar3 + 0x1c))(pOVar3,pOVar13,iVar7,iVar10);
      if ((uVar8 & 4) == 0) {
        puVar11 = operator_new(8);
        *puVar11 = &PTR__Wrapper_086ef1c8;
        puVar11[1] = pOVar3;
        local_8c = local_2c[0];
        local_ac[0] = (int *)std::
                             __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                             ::allocate(1);
        if (local_ac[0] != (int *)0xfffffff8) {
          local_ac[0][2] = (int)puVar11;
        }
        *local_ac[0] = (int)local_8c;
        local_ac[0][1] = local_8c[1];
        *(int **)local_8c[1] = local_ac[0];
        local_8c[1] = (int)local_ac[0];
      }
      else if ((uVar8 & 1) == 0) {
        paVar14 = local_4c;
        pcVar9 = (char *)(**(code **)(*(int *)pOVar3 + 0x2c))
                                   (pOVar3,extraout_ECX,paVar14,this + 0x18);
        std::string::string((string *)local_3c,pcVar9,paVar14);
        std::
        _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::console::Object*>,std::_Select1st<std::pair<std::string_const,dice::ref2::console::Object*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::console::Object*>>>
        ::lower_bound((string *)local_5c);
        bVar4 = false;
        local_6c = *(int **)(this + 0x18);
        if (local_5c[0] == local_6c) {
LAB_08352643:
          bVar4 = true;
        }
        else {
          *(char *)(local_5c[0][4] + *(int *)(local_5c[0][4] + -0xc)) =
               std::string::_Rep::_S_terminal;
          pcVar9 = (char *)local_5c[0][4];
          local_3c[0][*(int *)(local_3c[0] + -0xc)] = std::string::_Rep::_S_terminal;
          iVar10 = strcasecmp(local_3c[0],pcVar9);
          if (iVar10 < 0) goto LAB_08352643;
        }
        if (bVar4) {
          local_8c = local_5c[0];
          std::string::string(local_9c,(string *)local_3c);
          local_ac[0] = local_8c;
          local_98 = 0;
          std::
          _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::console::Object*>,std::_Select1st<std::pair<std::string_const,dice::ref2::console::Object*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::console::Object*>>>
          ::insert_unique(local_7c,this + 0x18,local_ac,local_9c);
          local_5c[0] = local_7c[0];
          std::string::~string(local_9c);
        }
        local_5c[0][5] = (int)pOVar3;
        LOCK();
        piVar1 = (int *)(local_3c[0] + -4);
        iVar10 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar10 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
      }
      puVar6 = puVar6 + 1;
      iVar12 = iVar12 + 1;
    } while (puVar6 != *(undefined4 **)(param_1 + 4));
  }
  ConsoleObjects::registerConsoleObjects((ConsoleObjects *)mainConsoleObjects,(list *)local_2c);
  std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
            ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>> *)
             local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
  return;
}

