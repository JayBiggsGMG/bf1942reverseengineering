// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x080682B0


/* std::vector<std::string, std::allocator<std::string >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
          (vector<std::string,std::allocator<std::string>> *this,string *param_2,string *param_3)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  string *psVar4;
  string *psVar5;
  uint in_stack_ffffff94;
  int local_4c;
  string *local_40 [5];
  int local_2c [7];
  
  psVar4 = *(string **)(this + 4);
  if (psVar4 == *(string **)(this + 8)) {
    iVar3 = (int)psVar4 - *(int *)this >> 2;
    local_4c = 1;
    if (iVar3 != 0) {
      local_4c = iVar3 * 2;
    }
    psVar4 = (string *)0x0;
    if (local_4c != 0) {
      in_stack_ffffff94 = local_4c << 2;
      psVar4 = (string *)__default_alloc_template<true,0>::allocate(in_stack_ffffff94);
    }
    psVar5 = psVar4;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (local_40,*(undefined4 *)this,param_2,psVar4,in_stack_ffffff94 & 0xffff0000);
    psVar2 = local_40[0];
    if (local_40[0] != (string *)0x0) {
      psVar5 = local_40[0];
      string::string(local_40[0],param_3);
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),psVar2 + 4,(uint)psVar5 & 0xffff0000);
    psVar5 = *(string **)(this + 4);
    for (psVar2 = *(string **)this; psVar2 != psVar5; psVar2 = psVar2 + 4) {
      string::~string(psVar2);
    }
    iVar3 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar3 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar3 << 2);
    }
    *(string **)this = psVar4;
    *(string **)(this + 4) = local_40[0];
    *(string **)(this + 8) = psVar4 + local_4c * 4;
  }
  else {
    iVar3 = 0;
    if (psVar4 != (string *)0x0) {
      string::string(psVar4,psVar4 + -4);
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    string::string((string *)local_2c,param_3);
    psVar4 = (string *)(*(int *)(this + 4) + -4);
    for (iVar3 = (*(int *)(this + 4) + -8) - (int)param_2 >> 2; 0 < iVar3; iVar3 = iVar3 + -1) {
      psVar4 = psVar4 + -4;
      string::assign(psVar4);
    }
    string::assign(param_2);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return;
}

