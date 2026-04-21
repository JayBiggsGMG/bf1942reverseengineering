// Original: setValue
// Cleaned: setValue
// Address: 0x080DEC40


/* dice::bf::Vars::setValue(char const*, char const*) */

undefined4 dice::bf::Vars::setValue(char *param_1,char *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  longdouble lVar4;
  int local_2c [7];
  
  if (::(anonymous_namespace)::g_configValues == (int *)0x0) {
    piVar2 = operator_new(4);
    iVar3 = std::
            __simple_alloc<std::_List_node<(anonymous_namespace)::ConfigValue>,std::__default_alloc_template<true,0>>
            ::allocate(1);
    *piVar2 = iVar3;
    *(int *)iVar3 = iVar3;
    *(int *)(*piVar2 + 4) = *piVar2;
    ::(anonymous_namespace)::g_configValues = piVar2;
  }
  piVar2 = ::(anonymous_namespace)::g_configValues;
  ::(anonymous_namespace)::FindConfigValue((_anonymous_namespace_ *)local_2c,param_1);
  if (local_2c[0] == *::(anonymous_namespace)::g_configValues) {
    getString(param_1,param_2);
  }
  else {
    if (param_2 != (char *)0x0) {
      piVar2 = (int *)(local_2c[0] + 0x14);
      strlen(param_2);
      std::string::assign((char *)piVar2,(uint)param_2);
    }
    if (*(int *)(local_2c[0] + 8) == 1) {
      *(undefined1 *)(*(int *)(local_2c[0] + 0x14) + *(int *)(*(int *)(local_2c[0] + 0x14) + -0xc))
           = std::string::_Rep::_S_terminal;
      lVar4 = (longdouble)__strtod_internal(*(undefined4 *)(local_2c[0] + 0x14),0,0,piVar2);
      *(float *)(local_2c[0] + 0x10) = (float)lVar4;
    }
    else if (*(int *)(local_2c[0] + 8) == 0) {
      *(undefined1 *)(*(int *)(local_2c[0] + 0x14) + *(int *)(*(int *)(local_2c[0] + 0x14) + -0xc))
           = std::string::_Rep::_S_terminal;
      uVar1 = __strtol_internal(*(undefined4 *)(local_2c[0] + 0x14),0,10,0);
      *(undefined4 *)(local_2c[0] + 0x10) = uVar1;
    }
  }
  return 1;
}

