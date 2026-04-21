// Original: registerNameForType
// Cleaned: registerNameForType
// Address: 0x083527E0


/* dice::ref2::console::Manager::registerNameForType(char const*, char const*) */

void __thiscall
dice::ref2::console::Manager::registerNameForType(Manager *this,char *param_1,char *param_2)

{
  int *piVar1;
  char *__s2;
  bool bVar2;
  int iVar3;
  int local_9c [4];
  string local_8c [4];
  undefined4 local_88;
  int local_7c;
  int local_6c [4];
  int local_5c;
  int local_4c [4];
  allocator local_3c [16];
  char *local_2c [7];
  
  std::string::string((string *)local_2c,param_1,local_3c);
  bVar2 = false;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,char_const*>,std::_Select1st<std::pair<std::string_const,char_const*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,char_const*>>>
  ::lower_bound((string *)local_4c);
  local_5c = *(int *)(this + 0xc);
  if (local_4c[0] != local_5c) {
    *(char *)(*(int *)(local_4c[0] + 0x10) + *(int *)(*(int *)(local_4c[0] + 0x10) + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)(local_4c[0] + 0x10);
    local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    iVar3 = strcasecmp(local_2c[0],__s2);
    if (-1 < iVar3) goto LAB_08352874;
  }
  bVar2 = true;
LAB_08352874:
  if (bVar2) {
    local_7c = local_4c[0];
    std::string::string(local_8c,(string *)local_2c);
    local_9c[0] = local_7c;
    local_88 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,char_const*>,std::_Select1st<std::pair<std::string_const,char_const*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,char_const*>>>
    ::insert_unique(local_6c,this + 0xc,local_9c,local_8c);
    local_4c[0] = local_6c[0];
    std::string::~string(local_8c);
  }
  *(char **)(local_4c[0] + 0x14) = param_2;
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

