// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0814B0D0


/* std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >, dice::bf::PrioInfo
   const&) */

void __thiscall
std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>::_M_insert_aux
          (vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>> *this,string *param_2,
          string *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  string *psVar4;
  string *psVar5;
  uint in_stack_ffffffa4;
  string *local_4c;
  int local_48;
  string *local_40 [5];
  int local_2c;
  undefined4 local_28;
  
  psVar4 = *(string **)(this + 4);
  if (psVar4 == *(string **)(this + 8)) {
    iVar3 = (int)psVar4 - *(int *)this >> 3;
    local_48 = 1;
    if (iVar3 != 0) {
      local_48 = iVar3 * 2;
    }
    local_4c = (string *)0x0;
    if (local_48 != 0) {
      in_stack_ffffffa4 = local_48 << 3;
      local_4c = (string *)__default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
    }
    psVar5 = local_4c;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>>
              (local_40,*(undefined4 *)this,param_2,local_4c,in_stack_ffffffa4 & 0xffff0000);
    psVar4 = local_40[0];
    if (local_40[0] != (string *)0x0) {
      psVar5 = local_40[0];
      string::string(local_40[0],param_3);
      *(undefined4 *)(psVar4 + 4) = *(undefined4 *)(param_3 + 4);
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),psVar4 + 8,(uint)psVar5 & 0xffff0000);
    psVar5 = *(string **)(this + 4);
    for (psVar4 = *(string **)this; psVar4 != psVar5; psVar4 = psVar4 + 8) {
      string::~string(psVar4);
    }
    iVar3 = *(int *)(this + 8) - (int)*(void **)this >> 3;
    if (iVar3 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar3 << 3);
    }
    *(string **)(this + 4) = local_40[0];
    *(string **)this = local_4c;
    *(string **)(this + 8) = local_4c + local_48 * 8;
  }
  else {
    iVar3 = 0;
    if (psVar4 != (string *)0x0) {
      string::string(psVar4,psVar4 + -8);
      *(undefined4 *)(psVar4 + 4) = *(undefined4 *)(psVar4 + -4);
      iVar3 = *(int *)(this + 4);
    }
    uVar2 = iVar3 + 8;
    *(uint *)(this + 4) = uVar2;
    string::string((string *)&local_2c,param_3);
    local_28 = *(undefined4 *)(param_3 + 4);
    __copy_backward<dice::bf::PrioInfo*,dice::bf::PrioInfo*>
              (param_2,*(int *)(this + 4) + -0x10,*(int *)(this + 4) + -8,uVar2 & 0xffff0000);
    string::assign(param_2);
    *(undefined4 *)(param_2 + 4) = local_28;
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
    }
  }
  return;
}

