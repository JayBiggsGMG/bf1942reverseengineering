// Original: getInt
// Cleaned: getInt
// Address: 0x080DE3C0


/* dice::bf::Vars::getInt(char const*, int) */

int dice::bf::Vars::getInt(char *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  ostream *poVar4;
  size_t __n;
  int *piVar5;
  int iVar6;
  undefined4 extraout_ECX;
  int *unaff_EBX;
  undefined1 *puVar7;
  allocator *paVar8;
  undefined4 uVar9;
  undefined4 local_17c;
  char *local_178;
  int local_174;
  undefined1 *local_170;
  int local_16c [4];
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  Debug local_12c [16];
  ostream local_11c [224];
  int local_3c;
  int local_2c [7];
  
  if (::(anonymous_namespace)::g_configValues == (int *)0x0) {
    unaff_EBX = operator_new(4);
    iVar6 = std::
            __simple_alloc<std::_List_node<(anonymous_namespace)::ConfigValue>,std::__default_alloc_template<true,0>>
            ::allocate(1);
    *unaff_EBX = iVar6;
    *(int *)iVar6 = iVar6;
    *(int *)(*unaff_EBX + 4) = *unaff_EBX;
    ::(anonymous_namespace)::g_configValues = unaff_EBX;
  }
  ::(anonymous_namespace)::FindConfigValue((_anonymous_namespace_ *)local_2c,param_1);
  local_3c = *::(anonymous_namespace)::g_configValues;
  if (local_2c[0] == local_3c) {
    LOCK();
    UNLOCK();
    local_178 = &DAT_0871273c;
    LOCK();
    DAT_08712738 = DAT_08712738 + 2;
    UNLOCK();
    local_170 = &DAT_0871273c;
    local_17c = 0;
    __n = strlen(param_1);
    if (std::string::_Rep::_S_max_size < __n) {
      std::__throw_length_error("basic_string::assign");
    }
    bVar2 = false;
    if (((0 < *(int *)(local_178 + -4)) || (param_1 < local_178)) ||
       (local_178 + *(int *)(local_178 + -0xc) < param_1)) {
      bVar2 = true;
    }
    if (bVar2) {
      std::string::_M_replace_safe<char_const*>
                ((string *)&local_178,local_178,local_178 + *(int *)(local_178 + -0xc),param_1,
                 param_1 + __n);
    }
    else {
      if ((uint)((int)param_1 - (int)local_178) < __n) {
        if (param_1 != local_178) {
          memmove(local_178,param_1,__n);
        }
      }
      else {
        memcpy(local_178,param_1,__n);
      }
      *(size_t *)(local_178 + -0xc) = __n;
      local_178[__n] = std::string::_Rep::_S_terminal;
    }
    local_174 = param_2;
    local_15c[0] = *(int *)*::(anonymous_namespace)::g_configValues;
    piVar5 = (int *)std::
                    __simple_alloc<std::_List_node<(anonymous_namespace)::ConfigValue>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if ((ConfigValue *)(piVar5 + 2) != (ConfigValue *)0x0) {
      ::(anonymous_namespace)::ConfigValue::ConfigValue
                ((ConfigValue *)(piVar5 + 2),(ConfigValue *)&local_17c);
    }
    *piVar5 = local_15c[0];
    piVar5[1] = *(int *)(local_15c[0] + 4);
    **(int **)(local_15c[0] + 4) = (int)piVar5;
    *(int **)(local_15c[0] + 4) = piVar5;
    iVar1 = *(int *)*::(anonymous_namespace)::g_configValues;
    LOCK();
    piVar5 = (int *)(local_170 + -4);
    iVar6 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    local_16c[0] = iVar1;
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_170 + -0xc));
    }
    std::string::~string((string *)&local_178);
    local_2c[0] = iVar1;
  }
  else {
    cVar3 = ::(anonymous_namespace)::ConfigValue::CastTo
                      ((ConfigValue *)(local_2c[0] + 8),0,unaff_EBX,unaff_EBX);
    if (cVar3 == '\0') {
      uVar9 = extraout_ECX;
      std::string::string((string *)local_13c,"",local_14c);
      paVar8 = (allocator *)local_16c;
      puVar7 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar8);
      ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,(string *)local_13c,puVar7,paVar8,uVar9);
      poVar4 = std::operator<<(local_11c,"Failed to cast config value ");
      poVar4 = std::operator<<(poVar4,param_1);
      std::operator<<(poVar4," to Int");
      ref2::Debug::~Debug(local_12c);
      LOCK();
      piVar5 = (int *)(local_15c[0] + -4);
      iVar6 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_13c[0] + -4);
      iVar6 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
    }
  }
  return local_2c[0] + 0x10;
}

