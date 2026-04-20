// Original: getString
// Cleaned: getString
// Address: 0x080DE950


/* dice::bf::Vars::getString(char const*, char const*) */

undefined1 * dice::bf::Vars::getString(char *param_1,char *param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>>
  *unaff_EBX;
  longdouble lVar4;
  char *pcVar5;
  double dVar6;
  char local_17c [256];
  int local_7c;
  undefined1 *local_78;
  float local_74;
  undefined1 *local_70 [13];
  int local_3c;
  int local_2c [7];
  
  if (::(anonymous_namespace)::g_configValues ==
      (list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>> *
      )0x0) {
    unaff_EBX = operator_new(4);
    iVar3 = std::
            __simple_alloc<std::_List_node<(anonymous_namespace)::ConfigValue>,std::__default_alloc_template<true,0>>
            ::allocate(1);
    *(int *)unaff_EBX = iVar3;
    *(int *)iVar3 = iVar3;
    *(int *)(*(int *)unaff_EBX + 4) = *(int *)unaff_EBX;
    ::(anonymous_namespace)::g_configValues = unaff_EBX;
  }
  ::(anonymous_namespace)::FindConfigValue((_anonymous_namespace_ *)local_2c,param_1);
  local_3c = *(int *)::(anonymous_namespace)::g_configValues;
  if (local_2c[0] == local_3c) {
    LOCK();
    UNLOCK();
    local_78 = &DAT_0871273c;
    LOCK();
    DAT_08712738 = DAT_08712738 + 2;
    UNLOCK();
    local_70[0] = &DAT_0871273c;
    strlen(param_1);
    std::string::assign((char *)&local_78,(uint)param_1);
    local_7c = 2;
    if (param_2 == (char *)0x0) {
      LOCK();
      piVar2 = (int *)(local_70[0] + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_70[0] + -0xc));
      }
      std::string::~string((string *)&local_78);
      return &DAT_08663f96;
    }
    strlen(param_2);
    std::string::assign((char *)local_70,(uint)param_2);
    if (local_7c == 1) {
      local_70[0][*(int *)(local_70[0] + -0xc)] = std::string::_Rep::_S_terminal;
      lVar4 = (longdouble)__strtod_internal(local_70[0],0,0,local_70);
      local_74 = (float)lVar4;
    }
    else if (local_7c == 0) {
      local_70[0][*(int *)(local_70[0] + -0xc)] = std::string::_Rep::_S_terminal;
      local_74 = (float)__strtol_internal(local_70[0],0,10,0);
    }
    iVar3 = **(int **)::(anonymous_namespace)::g_configValues;
    piVar2 = (int *)std::
                    list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>>
                    ::_M_create_node(::(anonymous_namespace)::g_configValues,
                                     (ConfigValue *)&local_7c);
    *piVar2 = iVar3;
    piVar2[1] = *(int *)(iVar3 + 4);
    **(undefined4 **)(iVar3 + 4) = piVar2;
    *(int **)(iVar3 + 4) = piVar2;
    iVar3 = **(int **)::(anonymous_namespace)::g_configValues;
    if (*(int *)(iVar3 + 8) == 1) {
      dVar6 = (double)*(float *)(iVar3 + 0x10);
      pcVar5 = "%f";
    }
    else {
      if (*(int *)(iVar3 + 8) != 0) goto LAB_080deae1;
      dVar6 = (double)CONCAT44(local_70,*(undefined4 *)(iVar3 + 0x10));
      pcVar5 = "%d";
    }
    sprintf(local_17c,pcVar5,dVar6);
    strlen(local_17c);
    std::string::assign((char *)(iVar3 + 0x14),(uint)local_17c);
LAB_080deae1:
    *(undefined1 *)(*(int *)(iVar3 + 0x14) + *(int *)(*(int *)(iVar3 + 0x14) + -0xc)) =
         std::string::_Rep::_S_terminal;
    puVar1 = *(undefined1 **)(iVar3 + 0x14);
    LOCK();
    piVar2 = (int *)(local_70[0] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_70[0] + -0xc));
    }
    std::string::~string((string *)&local_78);
    return puVar1;
  }
  if (*(int *)(local_2c[0] + 8) == 1) {
    dVar6 = (double)*(float *)(local_2c[0] + 0x10);
    pcVar5 = "%f";
  }
  else {
    if (*(int *)(local_2c[0] + 8) != 0) goto LAB_080de99b;
    dVar6 = (double)CONCAT44(unaff_EBX,*(undefined4 *)(local_2c[0] + 0x10));
    pcVar5 = "%d";
  }
  sprintf((char *)&local_7c,pcVar5,dVar6);
  strlen((char *)&local_7c);
  std::string::assign((char *)(local_2c[0] + 0x14),(uint)&local_7c);
LAB_080de99b:
  *(undefined1 *)(*(int *)(local_2c[0] + 0x14) + *(int *)(*(int *)(local_2c[0] + 0x14) + -0xc)) =
       std::string::_Rep::_S_terminal;
  return *(undefined1 **)(local_2c[0] + 0x14);
}

