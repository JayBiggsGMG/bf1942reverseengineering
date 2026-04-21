// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0807BE10


/* std::vector<dice::ref2::ClassRegInfo, std::allocator<dice::ref2::ClassRegInfo>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::ClassRegInfo*,
   std::vector<dice::ref2::ClassRegInfo, std::allocator<dice::ref2::ClassRegInfo> > >,
   dice::ref2::ClassRegInfo const&) */

void __thiscall
std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::_M_insert_aux
          (vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *this,
          undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  string *psVar5;
  char *pcVar6;
  int iVar7;
  string *this_00;
  undefined4 in_stack_ffffff94;
  ushort uVar9;
  uint uVar8;
  int local_50;
  undefined4 *local_40 [5];
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  
  uVar9 = (ushort)((uint)in_stack_ffffff94 >> 0x10);
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 == *(undefined4 **)(this + 8)) {
    iVar7 = (int)puVar2 - *(int *)this >> 2;
    local_50 = 1;
    if (iVar7 * -0x55555555 != 0) {
      local_50 = iVar7 * 0x55555556;
    }
    psVar5 = (string *)0x0;
    if (local_50 != 0) {
      uVar8 = local_50 * 0xc;
      if (__default_alloc_template<true,0>::_S_force_new == 0) {
        pcVar6 = getenv("GLIBCPP_FORCE_NEW");
        if (pcVar6 == (char *)0x0) {
          iVar7 = -1;
        }
        else {
          iVar7 = 1;
        }
        LOCK();
        __default_alloc_template<true,0>::_S_force_new =
             __default_alloc_template<true,0>::_S_force_new + iVar7;
        UNLOCK();
      }
      if ((uVar8 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
        iVar7 = (uVar8 + 7 >> 3) * 4;
        pthread_mutex_lock((pthread_mutex_t *)
                           __default_alloc_template<true,0>::_S_node_allocator_lock);
        psVar5 = *(string **)(ios::vtable + iVar7 + 0xc);
        if (psVar5 == (string *)0x0) {
          psVar5 = (string *)__default_alloc_template<true,0>::_S_refill(uVar8 + 7 & 0xfffffff8);
        }
        else {
          *(undefined4 *)(ios::vtable + iVar7 + 0xc) = *(undefined4 *)psVar5;
        }
        if (psVar5 == (string *)0x0) {
          __throw_bad_alloc();
        }
        uVar9 = 0x871;
        pthread_mutex_unlock
                  ((pthread_mutex_t *)__default_alloc_template<true,0>::_S_node_allocator_lock);
      }
      else {
        psVar5 = operator_new(uVar8);
        uVar9 = (ushort)(uVar8 >> 0x10);
      }
    }
    this_00 = psVar5;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::ClassRegInfo*,std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::ClassRegInfo*,std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>>>
              (local_40,*(undefined4 *)this,param_2,psVar5,(uint)uVar9 << 0x10);
    puVar2 = local_40[0];
    if (local_40[0] != (undefined4 *)0x0) {
      *local_40[0] = *param_3;
      this_00 = (string *)(local_40[0] + 1);
      string::string(this_00,(string *)(param_3 + 1));
      puVar2[2] = param_3[2];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::ClassRegInfo*,std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::ClassRegInfo*,std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),puVar2 + 3,(uint)this_00 & 0xffff0000);
    iVar3 = *(int *)(this + 4);
    for (iVar7 = *(int *)this; iVar7 != iVar3; iVar7 = iVar7 + 0xc) {
      string::~string((string *)(iVar7 + 4));
    }
    iVar7 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar7 * -0x55555555 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar7 * 4);
    }
    *(undefined4 **)(this + 4) = local_40[0];
    *(string **)this = psVar5;
    *(string **)(this + 8) = psVar5 + local_50 * 0xc;
  }
  else {
    iVar7 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      string::string((string *)(puVar2 + 1),(string *)(puVar2 + -2));
      puVar2[2] = puVar2[-1];
      iVar7 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar7 + 0xc;
    local_2c = *param_3;
    string::string((string *)&local_28,(string *)(param_3 + 1));
    local_24 = param_3[2];
    puVar2 = (undefined4 *)(*(int *)(this + 4) + -0x18);
    iVar7 = ((int)puVar2 - (int)param_2 >> 2) * -0x55555555;
    puVar4 = (undefined4 *)(*(int *)(this + 4) + -0xc);
    for (; 0 < iVar7; iVar7 = iVar7 + -1) {
      puVar4[-3] = puVar2[-3];
      string::assign((string *)(puVar4 + -2));
      puVar4[-1] = puVar2[-1];
      puVar2 = puVar2 + -3;
      puVar4 = puVar4 + -3;
    }
    *param_2 = local_2c;
    string::assign((string *)(param_2 + 1));
    param_2[2] = local_24;
    LOCK();
    piVar1 = (int *)(local_28 + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
    }
  }
  return;
}

