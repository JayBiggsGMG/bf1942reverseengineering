// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x08186E90


/* std::vector<dice::ref2::SingletonRegInfo, std::allocator<dice::ref2::SingletonRegInfo>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,
   std::vector<dice::ref2::SingletonRegInfo, std::allocator<dice::ref2::SingletonRegInfo> > >,
   dice::ref2::SingletonRegInfo const&) */

void __thiscall
std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
_M_insert_aux(vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
              *this,string *param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int iVar4;
  string *psVar5;
  uint in_stack_ffffff94;
  string *local_50;
  int local_4c;
  string *local_40 [5];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  psVar3 = *(string **)(this + 4);
  if (psVar3 == *(string **)(this + 8)) {
    iVar2 = (int)psVar3 - *(int *)this >> 4;
    local_4c = 1;
    if (iVar2 != 0) {
      local_4c = iVar2 * 2;
    }
    local_50 = (string *)0x0;
    if (local_4c != 0) {
      in_stack_ffffff94 = local_4c << 4;
      local_50 = (string *)__default_alloc_template<true,0>::allocate(in_stack_ffffff94);
    }
    psVar5 = local_50;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>>>
              (local_40,*(undefined4 *)this,param_2,local_50,in_stack_ffffff94 & 0xffff0000);
    psVar3 = local_40[0];
    if (local_40[0] != (string *)0x0) {
      psVar5 = local_40[0];
      string::string(local_40[0],param_3);
      *(undefined4 *)(psVar3 + 4) = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(psVar3 + 8) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(psVar3 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),psVar3 + 0x10,(uint)psVar5 & 0xffff0000);
    psVar5 = *(string **)(this + 4);
    for (psVar3 = *(string **)this; psVar3 != psVar5; psVar3 = psVar3 + 0x10) {
      string::~string(psVar3);
    }
    iVar2 = *(int *)(this + 8) - (int)*(void **)this >> 4;
    if (iVar2 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar2 << 4);
    }
    *(string **)(this + 4) = local_40[0];
    *(string **)this = local_50;
    *(string **)(this + 8) = local_50 + local_4c * 0x10;
  }
  else {
    iVar2 = 0;
    if (psVar3 != (string *)0x0) {
      string::string(psVar3,psVar3 + -0x10);
      *(undefined4 *)(psVar3 + 4) = *(undefined4 *)(psVar3 + -0xc);
      *(undefined4 *)(psVar3 + 8) = *(undefined4 *)(psVar3 + -8);
      *(undefined4 *)(psVar3 + 0xc) = *(undefined4 *)(psVar3 + -4);
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 0x10;
    string::string((string *)&local_2c,param_3);
    local_28 = *(undefined4 *)(param_3 + 4);
    local_24 = *(undefined4 *)(param_3 + 8);
    local_20 = *(undefined4 *)(param_3 + 0xc);
    iVar2 = *(int *)(this + 4) + -0x20;
    iVar4 = iVar2 - (int)param_2 >> 4;
    psVar3 = (string *)(*(int *)(this + 4) + -0x10);
    for (; 0 < iVar4; iVar4 = iVar4 + -1) {
      string::assign(psVar3 + -0x10);
      *(undefined4 *)(psVar3 + -0xc) = *(undefined4 *)(iVar2 + -0xc);
      *(undefined4 *)(psVar3 + -8) = *(undefined4 *)(iVar2 + -8);
      *(undefined4 *)(psVar3 + -4) = *(undefined4 *)(iVar2 + -4);
      iVar2 = iVar2 + -0x10;
      psVar3 = psVar3 + -0x10;
    }
    string::assign(param_2);
    *(undefined4 *)(param_2 + 4) = local_28;
    *(undefined4 *)(param_2 + 8) = local_24;
    *(undefined4 *)(param_2 + 0xc) = local_20;
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
    }
  }
  return;
}

