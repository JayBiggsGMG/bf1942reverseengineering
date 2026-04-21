// Original: DumpConfigValues
// Cleaned: DumpConfigValues
// Address: 0x080DE190


/* (anonymous namespace)::DumpConfigValues() */

char * (anonymous_namespace)::DumpConfigValues(void)

{
  int *piVar1;
  char *pcVar2;
  list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>>
  *plVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  char local_9c [64];
  int local_5c [4];
  int *local_4c [4];
  int *local_3c;
  char *local_2c [7];
  
  if (g_configValues ==
      (list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>> *
      )0x0) {
    plVar3 = operator_new(4);
    iVar4 = std::
            __simple_alloc<std::_List_node<(anonymous_namespace)::ConfigValue>,std::__default_alloc_template<true,0>>
            ::allocate(1);
    *(int *)plVar3 = iVar4;
    *(int *)iVar4 = iVar4;
    *(int *)(*(int *)plVar3 + 4) = *(int *)plVar3;
    g_configValues = plVar3;
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>>::
  sort(g_configValues);
  local_3c = (int *)**(int **)g_configValues;
  local_4c[0] = *(int **)g_configValues;
  if (local_3c != local_4c[0]) {
    do {
      std::string::string((string *)local_4c,(string *)(local_3c + 3));
      strlen(" ");
      std::string::append((char *)local_4c,0x86a691a);
      std::string::append((string *)local_2c);
      LOCK();
      piVar1 = local_4c[0] + -1;
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
      }
      piVar1 = local_3c;
      if (local_3c[2] == 1) {
        dVar6 = (double)(float)local_3c[4];
        pcVar2 = "%f";
LAB_080de32b:
        piVar5 = local_3c + 5;
        sprintf(local_9c,pcVar2,dVar6);
        strlen(local_9c);
        std::string::assign((char *)piVar5,(uint)local_9c);
      }
      else if (local_3c[2] == 0) {
        dVar6 = (double)(ulonglong)(uint)local_3c[4];
        pcVar2 = "%d";
        goto LAB_080de32b;
      }
      std::string::string((string *)local_5c,(string *)(piVar1 + 5));
      strlen("\n");
      std::string::append((char *)local_5c,0x866489b);
      std::string::append((string *)local_2c);
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      local_3c = (int *)*local_3c;
      local_4c[0] = *(int **)g_configValues;
    } while (local_3c != local_4c[0]);
  }
  local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  pcVar2 = strdup(local_2c[0]);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return pcVar2;
}

