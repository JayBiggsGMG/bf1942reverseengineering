// Original: getFloat
// Cleaned: getFloat
// Address: 0x080DE6F0


/* dice::bf::Vars::getFloat(char const*, float) */

int dice::bf::Vars::getFloat(char *param_1,float param_2)

{
  int iVar1;
  char cVar2;
  ostream *poVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>>
  *unaff_EBX;
  undefined1 *puVar6;
  allocator *paVar7;
  undefined4 uVar8;
  undefined4 local_17c;
  undefined1 *local_178;
  float local_174;
  undefined1 *local_170;
  int local_16c [4];
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  Debug local_12c [16];
  ostream local_11c [224];
  int local_3c;
  int local_2c [7];
  
  if (::(anonymous_namespace)::g_configValues ==
      (list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>> *
      )0x0) {
    unaff_EBX = operator_new(4);
    iVar5 = std::
            __simple_alloc<std::_List_node<(anonymous_namespace)::ConfigValue>,std::__default_alloc_template<true,0>>
            ::allocate(1);
    *(int *)unaff_EBX = iVar5;
    *(int *)iVar5 = iVar5;
    *(int *)(*(int *)unaff_EBX + 4) = *(int *)unaff_EBX;
    ::(anonymous_namespace)::g_configValues = unaff_EBX;
  }
  ::(anonymous_namespace)::FindConfigValue((_anonymous_namespace_ *)local_2c,param_1);
  local_3c = *(int *)::(anonymous_namespace)::g_configValues;
  if (local_2c[0] == local_3c) {
    LOCK();
    UNLOCK();
    local_178 = &DAT_0871273c;
    LOCK();
    DAT_08712738 = DAT_08712738 + 2;
    UNLOCK();
    local_170 = &DAT_0871273c;
    local_17c = 1;
    strlen(param_1);
    std::string::assign((char *)&local_178,(uint)param_1);
    local_174 = param_2;
    local_15c[0] = **(int **)::(anonymous_namespace)::g_configValues;
    piVar4 = (int *)std::
                    list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>>
                    ::_M_create_node(::(anonymous_namespace)::g_configValues,
                                     (ConfigValue *)&local_17c);
    *piVar4 = local_15c[0];
    piVar4[1] = *(int *)(local_15c[0] + 4);
    **(int **)(local_15c[0] + 4) = (int)piVar4;
    *(int **)(local_15c[0] + 4) = piVar4;
    iVar1 = **(int **)::(anonymous_namespace)::g_configValues;
    LOCK();
    piVar4 = (int *)(local_170 + -4);
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    local_16c[0] = iVar1;
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_170 + -0xc));
    }
    std::string::~string((string *)&local_178);
    local_2c[0] = iVar1;
  }
  else {
    cVar2 = ::(anonymous_namespace)::ConfigValue::CastTo
                      ((ConfigValue *)(local_2c[0] + 8),1,unaff_EBX,unaff_EBX);
    if (cVar2 == '\0') {
      uVar8 = extraout_ECX;
      std::string::string((string *)local_13c,"",local_14c);
      paVar7 = (allocator *)local_16c;
      puVar6 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar7);
      ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,(string *)local_13c,puVar6,paVar7,uVar8);
      poVar3 = std::operator<<(local_11c,"Failed to cast config value ");
      poVar3 = std::operator<<(poVar3,param_1);
      std::operator<<(poVar3," to Float");
      ref2::Debug::~Debug(local_12c);
      LOCK();
      piVar4 = (int *)(local_15c[0] + -4);
      iVar5 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      LOCK();
      piVar4 = (int *)(local_13c[0] + -4);
      iVar5 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
    }
  }
  return local_2c[0] + 0x10;
}

