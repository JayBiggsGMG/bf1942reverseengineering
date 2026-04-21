// Original: getCurrentContentCrc32
// Cleaned: getCurrentContentCrc32
// Address: 0x080D5FB0


/* dice::bf::Setup::getCurrentContentCrc32() */

int * dice::bf::Setup::getCurrentContentCrc32(void)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int *in_stack_00000004;
  Setup *in_stack_00000008;
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  psVar2 = (string *)gpmToString(*(undefined4 *)(in_stack_00000008 + 0x204));
  std::string::string((string *)local_2c,psVar2);
  getMapId((Setup *)local_7c);
  std::string::string((string *)local_6c,(string *)local_7c);
  strlen("_");
  std::string::append((char *)local_6c,0x866595f);
  getCurrentLevel(in_stack_00000008);
  std::operator+((string *)local_5c,(string *)local_6c);
  std::string::string((string *)local_4c,(string *)local_5c);
  strlen("_");
  std::string::append((char *)local_4c,0x866595f);
  std::operator+((string *)local_3c,(string *)local_4c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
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
  piVar1 = (int *)(local_6c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::_Select1st<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>>
  ::find((string *)local_8c);
  local_7c[0] = *(int *)(in_stack_00000008 + 0x1a0);
  if (local_8c[0] == local_7c[0]) {
    iVar3 = std::__default_alloc_template<true,0>::allocate(0xc);
    *in_stack_00000004 = iVar3;
    *(int *)iVar3 = iVar3;
    *(int *)(*in_stack_00000004 + 4) = *in_stack_00000004;
  }
  else {
    iVar3 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>
            ::allocate(1);
    *in_stack_00000004 = iVar3;
    *(int *)iVar3 = iVar3;
    *(int *)(*in_stack_00000004 + 4) = *in_stack_00000004;
    local_6c[0] = *(int *)*in_stack_00000004;
    local_5c[0] = local_6c[0];
    std::list<unsigned_int,std::allocator<unsigned_int>>::
    _M_insert_dispatch<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>();
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return in_stack_00000004;
}

