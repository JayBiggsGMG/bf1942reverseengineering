// Original: loadLexicon
// Cleaned: loadLexicon
// Address: 0x08362950


/* dice::ref2::Locale::loadLexicon(std::string, bool, bool) */

void __thiscall
dice::ref2::Locale::loadLexicon(Locale *this,string *param_2,char param_3,char param_4)

{
  int iVar1;
  char cVar2;
  ExcelLexicon *this_00;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar4;
  allocator *paVar5;
  undefined4 uVar6;
  ExcelLexicon *local_160;
  int *local_15c;
  int local_14c [4];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  this_00 = operator_new(0x3010);
  tool::ExcelLexicon::ExcelLexicon(this_00);
  local_160 = this_00;
  if (this_00 == (ExcelLexicon *)0x0) {
    uVar6 = extraout_EDX;
    std::string::string((string *)local_11c,"",local_12c);
    paVar5 = (allocator *)local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar4,paVar5,uVar6);
    std::operator<<(local_fc,"TBM: Unable to allocate memory");
    Debug::~Debug(local_10c);
    LOCK();
    piVar3 = (int *)(local_13c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_11c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  else {
    cVar2 = (**(code **)(*(int *)this_00 + 0xc))
                      (this_00,param_2,localeNames + *(int *)this * 4,extraout_ECX);
    if (cVar2 == '\0') {
      operator_delete(local_160);
    }
    else if (param_4 == '\0') {
      local_14c[0] = *(int *)(this + 4);
      local_15c = (int *)std::
                         list<dice::ref2::tool::ILexicon*,std::allocator<dice::ref2::tool::ILexicon*>>
                         ::_M_create_node((list<dice::ref2::tool::ILexicon*,std::allocator<dice::ref2::tool::ILexicon*>>
                                           *)(this + 4),(ILexicon **)&local_160);
      *local_15c = local_14c[0];
      local_15c[1] = *(int *)(local_14c[0] + 4);
      **(int **)(local_14c[0] + 4) = (int)local_15c;
      *(int **)(local_14c[0] + 4) = local_15c;
      if (param_3 != '\0') {
        local_14c[0] = *(int *)(this + 8);
        piVar3 = (int *)std::list<std::string,std::allocator<std::string>>::_M_create_node
                                  ((list<std::string,std::allocator<std::string>> *)(this + 8),
                                   param_2);
        *piVar3 = local_14c[0];
        piVar3[1] = *(int *)(local_14c[0] + 4);
        **(int **)(local_14c[0] + 4) = (int)piVar3;
        *(int **)(local_14c[0] + 4) = piVar3;
      }
    }
    else {
      local_14c[0] = **(int **)(this + 4);
      local_15c = (int *)std::
                         __simple_alloc<std::_List_node<dice::ref2::tool::ILexicon*>,std::__default_alloc_template<true,0>>
                         ::allocate(1);
      if (local_15c != (int *)0xfffffff8) {
        local_15c[2] = (int)local_160;
      }
      *local_15c = local_14c[0];
      local_15c[1] = *(int *)(local_14c[0] + 4);
      **(int **)(local_14c[0] + 4) = (int)local_15c;
      *(int **)(local_14c[0] + 4) = local_15c;
      if (param_3 != '\0') {
        local_14c[0] = **(int **)(this + 8);
        piVar3 = (int *)std::
                        __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
        if ((string *)(piVar3 + 2) != (string *)0x0) {
          std::string::string((string *)(piVar3 + 2),param_2);
        }
        *piVar3 = local_14c[0];
        piVar3[1] = *(int *)(local_14c[0] + 4);
        **(int **)(local_14c[0] + 4) = (int)piVar3;
        *(int **)(local_14c[0] + 4) = piVar3;
      }
    }
  }
  return;
}

