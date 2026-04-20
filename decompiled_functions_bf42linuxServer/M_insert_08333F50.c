// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x08333F50


/* std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,
   std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo> > >,
   dice::anim::CompoundStateInfo const&) */

void __thiscall
std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::
_M_insert_aux(vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  CompoundStateInfo *pCVar1;
  undefined4 *puVar2;
  CompoundStateInfo *this_00;
  undefined4 *puVar3;
  int iVar4;
  string *this_01;
  uint in_stack_ffffffa4;
  string *local_40;
  int local_3c;
  undefined4 *local_30;
  undefined4 local_2c;
  string local_28 [24];
  
  puVar3 = *(undefined4 **)(this + 4);
  if (puVar3 == *(undefined4 **)(this + 8)) {
    iVar4 = (int)puVar3 - *(int *)this >> 3;
    local_3c = 1;
    if (iVar4 != 0) {
      local_3c = iVar4 * 2;
    }
    local_40 = (string *)0x0;
    if (local_3c != 0) {
      in_stack_ffffffa4 = local_3c << 3;
      local_40 = (string *)__default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
    }
    this_01 = local_40;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>,__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>>
              (&local_30,*(undefined4 *)this,param_2,local_40,in_stack_ffffffa4 & 0xffff0000);
    puVar3 = local_30;
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = *param_3;
      this_01 = (string *)(local_30 + 1);
      string::string(this_01,(string *)(param_3 + 1));
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>,__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>>
              (&local_30,param_2,*(undefined4 *)(this + 4),puVar3 + 2,(uint)this_01 & 0xffff0000);
    pCVar1 = *(CompoundStateInfo **)(this + 4);
    for (this_00 = *(CompoundStateInfo **)this; this_00 != pCVar1; this_00 = this_00 + 8) {
      dice::anim::CompoundStateInfo::~CompoundStateInfo(this_00);
    }
    iVar4 = *(int *)(this + 8) - (int)*(void **)this >> 3;
    if (iVar4 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar4 << 3);
    }
    *(undefined4 **)(this + 4) = local_30;
    *(string **)this = local_40;
    *(string **)(this + 8) = local_40 + local_3c * 8;
  }
  else {
    iVar4 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      string::string((string *)(puVar3 + 1),(string *)(puVar3 + -1));
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 8;
    local_2c = *param_3;
    string::string(local_28,(string *)(param_3 + 1));
    puVar3 = (undefined4 *)(*(int *)(this + 4) + -0x10);
    puVar2 = (undefined4 *)(*(int *)(this + 4) + -8);
    for (iVar4 = (int)puVar3 - (int)param_2 >> 3; 0 < iVar4; iVar4 = iVar4 + -1) {
      puVar3 = puVar3 + -2;
      puVar2[-2] = *puVar3;
      string::assign((string *)(puVar2 + -1));
      puVar2 = puVar2 + -2;
    }
    *param_2 = local_2c;
    string::assign((string *)(param_2 + 1));
    dice::anim::CompoundStateInfo::~CompoundStateInfo((CompoundStateInfo *)&local_2c);
  }
  return;
}

