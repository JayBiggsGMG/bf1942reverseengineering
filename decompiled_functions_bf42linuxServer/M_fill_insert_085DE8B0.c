// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x085DE8B0


/* std::vector<dice::bf::ai::AIObject*, std::allocator<dice::bf::ai::AIObject*>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**,
   std::vector<dice::bf::ai::AIObject*, std::allocator<dice::bf::ai::AIObject*> > >, unsigned int,
   dice::bf::ai::AIObject* const&) */

void __thiscall
std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>::_M_fill_insert
          (vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>> *this,
          void *param_2,uint param_3,undefined4 *param_4)

{
  void *__dest;
  AIObject **__dest_00;
  size_t sVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *__dest_01;
  uint uVar7;
  void *pvVar8;
  size_t sVar9;
  uint local_38;
  AIObject *local_34;
  void *local_30;
  _Lock local_2c [28];
  
  if (param_3 != 0) {
    __dest_00 = *(AIObject ***)(this + 4);
    if ((uint)(*(int *)(this + 8) - (int)__dest_00 >> 2) < param_3) {
      puVar6 = &param_3;
      local_38 = (int)__dest_00 - *(int *)this >> 2;
      if (param_3 <= local_38) {
        puVar6 = &local_38;
      }
      __dest_01 = (undefined4 *)0x0;
      iVar2 = local_38 + *puVar6;
      if (iVar2 != 0) {
        uVar7 = iVar2 * 4;
        if (__default_alloc_template<true,0>::_S_force_new == 0) {
          pcVar4 = getenv("GLIBCPP_FORCE_NEW");
          if (pcVar4 == (char *)0x0) {
            iVar5 = -1;
          }
          else {
            iVar5 = 1;
          }
          LOCK();
          __default_alloc_template<true,0>::_S_force_new =
               __default_alloc_template<true,0>::_S_force_new + iVar5;
          UNLOCK();
        }
        if ((uVar7 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
          iVar5 = (uVar7 + 7 >> 3) * 4;
          __default_alloc_template<true,0>::_Lock::_Lock(local_2c);
          __dest_01 = *(undefined4 **)(ios::vtable + iVar5 + 0xc);
          if (__dest_01 == (undefined4 *)0x0) {
            __dest_01 = (undefined4 *)
                        __default_alloc_template<true,0>::_S_refill(uVar7 + 7 & 0xfffffff8);
          }
          else {
            *(undefined4 *)(ios::vtable + iVar5 + 0xc) = *__dest_01;
          }
          if (__dest_01 == (undefined4 *)0x0) {
            __throw_bad_alloc();
          }
          __default_alloc_template<true,0>::_Lock::~_Lock(local_2c);
        }
        else {
          __dest_01 = operator_new(uVar7);
        }
      }
      sVar1 = (int)param_2 - (int)*(void **)this;
      memmove(__dest_01,*(void **)this,sVar1);
      fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**,std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>>,unsigned_int,dice::bf::ai::AIObject*>
                (&local_30,(int)__dest_01 + sVar1,param_3,param_4);
      iVar5 = *(int *)(this + 4);
      memmove(local_30,param_2,iVar5 - (int)param_2);
      iVar3 = *(int *)(this + 8) - (int)*(void **)this >> 2;
      if (iVar3 != 0) {
        __default_alloc_template<true,0>::deallocate(*(void **)this,iVar3 << 2);
      }
      *(int *)(this + 4) = (iVar5 - (int)param_2) + (int)local_30;
      *(undefined4 **)this = __dest_01;
      *(undefined4 **)(this + 8) = __dest_01 + iVar2;
    }
    else {
      local_34 = (AIObject *)*param_4;
      pvVar8 = *(void **)(this + 4);
      sVar1 = (int)pvVar8 - (int)param_2;
      uVar7 = (int)sVar1 >> 2;
      if (param_3 < uVar7) {
        memmove(__dest_00,__dest_00 + -param_3,param_3 * 4);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 4;
        uVar7 = (int)pvVar8 + (param_3 * -4 - (int)param_2) & 0xfffffffc;
        memmove((void *)((int)pvVar8 - uVar7),param_2,uVar7);
        pvVar8 = (void *)((int)param_2 + param_3 * 4);
        sVar9 = sVar1;
      }
      else {
        sVar9 = sVar1;
        fill_n<dice::bf::ai::AIObject**,unsigned_int,dice::bf::ai::AIObject*>
                  (__dest_00,param_3 - uVar7,&local_34);
        __dest = (void *)(*(int *)(this + 4) + (param_3 - uVar7) * 4);
        *(void **)(this + 4) = __dest;
        memmove(__dest,param_2,sVar1);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar7 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**,std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>>,dice::bf::ai::AIObject*>
                (param_2,pvVar8,&local_34,sVar9);
    }
  }
  return;
}

