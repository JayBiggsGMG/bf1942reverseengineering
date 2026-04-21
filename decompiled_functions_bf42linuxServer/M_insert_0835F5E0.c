// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0835F5E0


/* std::vector<dice::ref2::ClassManager::ClassInfo,
   std::allocator<dice::ref2::ClassManager::ClassInfo>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,
   std::vector<dice::ref2::ClassManager::ClassInfo,
   std::allocator<dice::ref2::ClassManager::ClassInfo> > >, dice::ref2::ClassManager::ClassInfo
   const&) */

void __thiscall
std::vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
::_M_insert_aux(vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  string *this_00;
  uint in_stack_ffffff94;
  string *local_54;
  int local_50;
  undefined4 *local_40 [5];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 == *(undefined4 **)(this + 8)) {
    iVar5 = (int)puVar2 - *(int *)this >> 4;
    local_50 = 1;
    if (iVar5 != 0) {
      local_50 = iVar5 * 2;
    }
    local_54 = (string *)0x0;
    if (local_50 != 0) {
      in_stack_ffffff94 = local_50 << 4;
      local_54 = (string *)__default_alloc_template<true,0>::allocate(in_stack_ffffff94);
    }
    this_00 = local_54;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,std::vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,std::vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>>>
              (local_40,*(undefined4 *)this,param_2,local_54,in_stack_ffffff94 & 0xffff0000);
    puVar2 = local_40[0];
    if (local_40[0] != (undefined4 *)0x0) {
      *local_40[0] = *param_3;
      local_40[0][1] = param_3[1];
      this_00 = (string *)(local_40[0] + 2);
      string::string(this_00,(string *)(param_3 + 2));
      puVar2[3] = param_3[3];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,std::vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,std::vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),puVar2 + 4,(uint)this_00 & 0xffff0000);
    iVar3 = *(int *)(this + 4);
    for (iVar5 = *(int *)this; iVar5 != iVar3; iVar5 = iVar5 + 0x10) {
      string::~string((string *)(iVar5 + 8));
    }
    iVar5 = *(int *)(this + 8) - (int)*(void **)this >> 4;
    if (iVar5 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar5 << 4);
    }
    *(undefined4 **)(this + 4) = local_40[0];
    *(string **)this = local_54;
    *(string **)(this + 8) = local_54 + local_50 * 0x10;
  }
  else {
    iVar5 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-4];
      puVar2[1] = puVar2[-3];
      string::string((string *)(puVar2 + 2),(string *)(puVar2 + -2));
      puVar2[3] = puVar2[-1];
      iVar5 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar5 + 0x10;
    local_2c = *param_3;
    local_28 = param_3[1];
    string::string((string *)&local_24,(string *)(param_3 + 2));
    local_20 = param_3[3];
    puVar2 = (undefined4 *)(*(int *)(this + 4) + -0x20);
    iVar5 = (int)puVar2 - (int)param_2 >> 4;
    puVar4 = (undefined4 *)(*(int *)(this + 4) + -0x10);
    for (; 0 < iVar5; iVar5 = iVar5 + -1) {
      puVar4[-4] = puVar2[-4];
      puVar4[-3] = puVar2[-3];
      string::assign((string *)(puVar4 + -2));
      puVar4[-1] = puVar2[-1];
      puVar2 = puVar2 + -4;
      puVar4 = puVar4 + -4;
    }
    *param_2 = local_2c;
    param_2[1] = local_28;
    string::assign((string *)(param_2 + 2));
    param_2[3] = local_20;
    LOCK();
    piVar1 = (int *)(local_24 + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  return;
}

