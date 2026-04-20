// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x08462070


/* std::vector<std::wstring, std::allocator<std::wstring >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >, std::wstring const&) */

void __thiscall
std::vector<std::wstring,std::allocator<std::wstring>>::_M_insert_aux
          (vector<std::wstring,std::allocator<std::wstring>> *this,wstring *param_2,wstring *param_3
          )

{
  int *piVar1;
  wstring *pwVar2;
  int iVar3;
  wstring *pwVar4;
  wstring *pwVar5;
  uint in_stack_ffffff94;
  int local_4c;
  wstring *local_40 [5];
  int local_2c [7];
  
  pwVar4 = *(wstring **)(this + 4);
  if (pwVar4 == *(wstring **)(this + 8)) {
    iVar3 = (int)pwVar4 - *(int *)this >> 2;
    local_4c = 1;
    if (iVar3 != 0) {
      local_4c = iVar3 * 2;
    }
    pwVar4 = (wstring *)0x0;
    if (local_4c != 0) {
      in_stack_ffffff94 = local_4c << 2;
      pwVar4 = (wstring *)__default_alloc_template<true,0>::allocate(in_stack_ffffff94);
    }
    pwVar5 = pwVar4;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
              (local_40,*(undefined4 *)this,param_2,pwVar4,in_stack_ffffff94 & 0xffff0000);
    pwVar2 = local_40[0];
    if (local_40[0] != (wstring *)0x0) {
      pwVar5 = local_40[0];
      wstring::wstring(local_40[0],param_3);
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),pwVar2 + 4,(uint)pwVar5 & 0xffff0000);
    pwVar5 = *(wstring **)(this + 4);
    for (pwVar2 = *(wstring **)this; pwVar2 != pwVar5; pwVar2 = pwVar2 + 4) {
      wstring::~wstring(pwVar2);
    }
    iVar3 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar3 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar3 << 2);
    }
    *(wstring **)this = pwVar4;
    *(wstring **)(this + 4) = local_40[0];
    *(wstring **)(this + 8) = pwVar4 + local_4c * 4;
  }
  else {
    iVar3 = 0;
    if (pwVar4 != (wstring *)0x0) {
      wstring::wstring(pwVar4,pwVar4 + -4);
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    wstring::wstring((wstring *)local_2c,param_3);
    pwVar4 = (wstring *)(*(int *)(this + 4) + -4);
    for (iVar3 = (*(int *)(this + 4) + -8) - (int)param_2 >> 2; 0 < iVar3; iVar3 = iVar3 + -1) {
      pwVar4 = pwVar4 + -4;
      wstring::assign(pwVar4);
    }
    wstring::assign(param_2);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      wstring::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return;
}

