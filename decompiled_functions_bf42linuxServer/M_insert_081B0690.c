// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x081B0690


/* std::vector<dice::ref2::world::BundleTemplate::TemplateInfo*,
   std::allocator<dice::ref2::world::BundleTemplate::TemplateInfo*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::world::BundleTemplate::TemplateInfo**,
   std::vector<dice::ref2::world::BundleTemplate::TemplateInfo*,
   std::allocator<dice::ref2::world::BundleTemplate::TemplateInfo*> > >,
   dice::ref2::world::BundleTemplate::TemplateInfo* const&) */

void __thiscall
std::
vector<dice::ref2::world::BundleTemplate::TemplateInfo*,std::allocator<dice::ref2::world::BundleTemplate::TemplateInfo*>>
::_M_insert_aux(vector<dice::ref2::world::BundleTemplate::TemplateInfo*,std::allocator<dice::ref2::world::BundleTemplate::TemplateInfo*>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  size_t __n;
  int local_34;
  _Lock local_2c [28];
  
  puVar5 = *(undefined4 **)(this + 4);
  if (puVar5 == *(undefined4 **)(this + 8)) {
    iVar4 = (int)puVar5 - *(int *)this >> 2;
    local_34 = 1;
    if (iVar4 != 0) {
      local_34 = iVar4 * 2;
    }
    puVar5 = (undefined4 *)0x0;
    if (local_34 != 0) {
      uVar3 = local_34 * 4;
      if (__default_alloc_template<true,0>::_S_force_new == 0) {
        pcVar7 = getenv("GLIBCPP_FORCE_NEW");
        if (pcVar7 == (char *)0x0) {
          iVar4 = -1;
        }
        else {
          iVar4 = 1;
        }
        LOCK();
        __default_alloc_template<true,0>::_S_force_new =
             __default_alloc_template<true,0>::_S_force_new + iVar4;
        UNLOCK();
      }
      if ((uVar3 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
        iVar4 = (uVar3 + 7 >> 3) * 4;
        __default_alloc_template<true,0>::_Lock::_Lock(local_2c);
        puVar5 = *(undefined4 **)(ios::vtable + iVar4 + 0xc);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar3 + 7 & 0xfffffff8)
          ;
        }
        else {
          *(undefined4 *)(ios::vtable + iVar4 + 0xc) = *puVar5;
        }
        if (puVar5 == (undefined4 *)0x0) {
          __throw_bad_alloc();
        }
        __default_alloc_template<true,0>::_Lock::~_Lock(local_2c);
      }
      else {
        puVar5 = operator_new(uVar3);
      }
    }
    __n = (int)param_2 - (int)*(void **)this;
    memmove(puVar5,*(void **)this,__n);
    puVar1 = (undefined4 *)(__n + (int)puVar5);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_3;
    }
    iVar4 = *(int *)(this + 4);
    memmove(puVar1 + 1,param_2,iVar4 - (int)param_2);
    iVar6 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar6 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar6 << 2);
    }
    *(int *)(this + 4) = (int)(puVar1 + 1) + (iVar4 - (int)param_2);
    *(undefined4 **)this = puVar5;
    *(undefined4 **)(this + 8) = puVar5 + local_34;
  }
  else {
    iVar4 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = puVar5[-1];
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 4;
    uVar2 = *param_3;
    uVar3 = (iVar4 + -4) - (int)param_2 & 0xfffffffc;
    memmove((void *)(iVar4 - uVar3),param_2,uVar3);
    *param_2 = uVar2;
  }
  return;
}

