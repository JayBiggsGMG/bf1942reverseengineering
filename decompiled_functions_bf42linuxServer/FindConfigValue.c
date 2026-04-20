// Original: FindConfigValue
// Cleaned: FindConfigValue
// Address: 0x080DE0D0


/* (anonymous namespace)::FindConfigValue(char const*) */

_anonymous_namespace_ * __thiscall
(anonymous_namespace)::FindConfigValue(_anonymous_namespace_ *this,char *param_1)

{
  int iVar1;
  int *piVar2;
  int *local_2c;
  
  if (g_configValues == (int *)0x0) {
    piVar2 = operator_new(4);
    iVar1 = std::__default_alloc_template<true,0>::allocate(0x18);
    *piVar2 = iVar1;
    *(int *)iVar1 = iVar1;
    *(int *)(*piVar2 + 4) = *piVar2;
    g_configValues = piVar2;
  }
  local_2c = *(int **)*g_configValues;
  if (local_2c != (int *)*g_configValues) {
    do {
      *(undefined1 *)(local_2c[3] + *(int *)(local_2c[3] + -0xc)) = std::string::_Rep::_S_terminal;
      iVar1 = strcmp(param_1,(char *)local_2c[3]);
      if (iVar1 == 0) goto LAB_080de13f;
      local_2c = (int *)*local_2c;
    } while (local_2c != (int *)*g_configValues);
  }
  local_2c = (int *)*g_configValues;
LAB_080de13f:
  *(int **)this = local_2c;
  return this;
}

