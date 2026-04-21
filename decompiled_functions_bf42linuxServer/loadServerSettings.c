// Original: loadServerSettings
// Cleaned: loadServerSettings
// Address: 0x080C7BE0


/* dice::bf::Setup::loadServerSettings() */

ServerSettings * dice::bf::Setup::loadServerSettings(void)

{
  int *piVar1;
  _Rb_tree_node *p_Var2;
  int iVar3;
  uint uVar4;
  string *this;
  ServerSettings *this_00;
  ServerSettings *in_stack_00000004;
  int in_stack_00000008;
  int local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  allocator local_fc [16];
  int local_ec [4];
  allocator local_dc [16];
  int local_cc [3];
  string asStack_c0 [4];
  string local_bc [16];
  int local_ac [4];
  allocator local_9c [16];
  int local_8c [4];
  allocator local_7c [16];
  int local_6c [2];
  string local_64 [4];
  string local_60 [4];
  int local_5c [4];
  _Rb_tree_node *local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  this_00 = (ServerSettings *)(in_stack_00000008 + 0x270);
  ::(anonymous_namespace)::is_loading_pb = 1;
  initServerSettings((ServerSettings *)local_10c);
  ServerSettings::operator=(this_00,(ServerSettings *)local_10c);
  std::
  _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
  ::clear((_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
           *)local_4c);
  std::__simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
  deallocate(local_4c[0],1);
  std::string::~string(local_60);
  if (&stack0x00000000 != (undefined1 *)0x8c) {
    this = local_64;
    while ((string *)local_8c != this) {
      this = this + -4;
      std::string::~string(this);
    }
  }
  std::string::~string(local_bc);
  std::string::~string(asStack_c0);
  std::string::~string((string *)local_10c);
  *(undefined4 *)(in_stack_00000008 + 0x318) = 0;
  std::string::string((string *)local_2c,"",local_15c);
  std::string::string((string *)local_14c,"",local_13c);
  std::string::string((string *)local_12c,"",local_11c);
  std::string::string((string *)local_10c,"",local_fc);
  std::string::string((string *)local_ec,"",local_dc);
  std::string::string((string *)local_cc,"",(allocator *)local_bc);
  std::string::string((string *)local_ac,"",local_9c);
  std::string::string((string *)local_8c,"",local_7c);
  std::string::string((string *)local_4c,"Settings/",local_3c);
  std::operator+((string *)local_5c,(string *)local_4c);
  getValidLoadSettingsDir((Setup *)local_6c,in_stack_00000008,(string *)local_5c);
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,(Setup *)local_6c,local_8c,local_ac,local_cc,local_ec,local_10c,
             local_12c,local_14c,local_2c,&ref2::io::Console::ignoredString_);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  p_Var2 = local_4c[0] + -4;
  iVar3 = *(int *)p_Var2;
  *(int *)p_Var2 = *(int *)p_Var2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_8c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_ac[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_cc[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_ec[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  while( true ) {
    strlen("_");
    iVar3 = std::string::find((char *)this_00,0x866595f,0);
    if (iVar3 == -1) break;
    strlen("_");
    uVar4 = std::string::find_first_of((char *)this_00,0x866595f,0);
    strlen(" ");
    std::string::replace((uint)this_00,uVar4,(char *)0x1,0x86a691a);
  }
  uVar4 = *(uint *)(*(int *)(in_stack_00000008 + 0x270) + -0xc);
  if (uVar4 == 0) {
    strlen("Battlefield Server");
    std::string::assign((char *)this_00,0x866da60);
  }
  else if (0x1f < uVar4) {
    std::string::string((string *)local_16c,(string *)this_00,0,0x1f);
    std::string::assign((string *)this_00);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
  }
  if (0x1e < *(uint *)(*(int *)(in_stack_00000008 + 700) + -0xc)) {
    std::string::string((string *)local_16c,(string *)(in_stack_00000008 + 700),0,0x1e);
    std::string::assign((string *)(in_stack_00000008 + 700));
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
  }
  if ((*(char *)(in_stack_00000008 + 0x1ac) != '\0') ||
     (*(char *)(in_stack_00000008 + 0x1ad) != '\0')) {
    *(undefined1 *)(in_stack_00000008 + 0x216) = 0;
    *(undefined1 *)(in_stack_00000008 + 0x274) = 0;
  }
  *(undefined1 *)(in_stack_00000008 + 0x216) = 1;
  *(undefined1 *)(in_stack_00000008 + 0x274) = 1;
  *(undefined1 *)(in_stack_00000008 + 0x33e) = 0;
  ::(anonymous_namespace)::is_loading_pb = 0;
  ServerSettings::ServerSettings(in_stack_00000004,this_00);
  return in_stack_00000004;
}

