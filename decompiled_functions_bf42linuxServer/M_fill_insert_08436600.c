// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x08436600


/* std::vector<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,
   std::vector<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> > >, unsigned int,
   dice::ref2::world::IPlayerControlObject* const&) */

void __thiscall
std::
vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
::_M_fill_insert(vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                 *this,void *param_2,uint param_3,undefined4 *param_4)

{
  void *__dest;
  IPlayerControlObject **__dest_00;
  int iVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  void *pvVar8;
  size_t sVar9;
  void *local_2c;
  uint local_1c;
  IPlayerControlObject *local_18;
  void *local_14;
  
  puVar2 = param_4;
  if (param_3 != 0) {
    __dest_00 = *(IPlayerControlObject ***)(this + 4);
    if ((uint)(*(int *)(this + 8) - (int)__dest_00 >> 2) < param_3) {
      puVar6 = &param_3;
      local_1c = (int)__dest_00 - *(int *)this >> 2;
      if (param_3 <= local_1c) {
        puVar6 = &local_1c;
      }
      iVar4 = local_1c + *puVar6;
      local_2c = (void *)0x0;
      if (iVar4 != 0) {
        local_2c = (void *)__default_alloc_template<true,0>::allocate(iVar4 * 4);
      }
      sVar3 = (int)param_2 - (int)*(void **)this;
      memmove(local_2c,*(void **)this,sVar3);
      fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,std::vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>>,unsigned_int,dice::ref2::world::IPlayerControlObject*>
                (&local_14,sVar3 + (int)local_2c,param_3,puVar2);
      iVar1 = *(int *)(this + 4);
      memmove(local_14,param_2,iVar1 - (int)param_2);
      iVar5 = *(int *)(this + 8) - (int)*(void **)this >> 2;
      if (iVar5 != 0) {
        __default_alloc_template<true,0>::deallocate(*(void **)this,iVar5 << 2);
      }
      *(int *)(this + 4) = (iVar1 - (int)param_2) + (int)local_14;
      *(void **)this = local_2c;
      *(void **)(this + 8) = (void *)((int)local_2c + iVar4 * 4);
    }
    else {
      local_18 = (IPlayerControlObject *)*param_4;
      pvVar8 = *(void **)(this + 4);
      sVar3 = (int)pvVar8 - (int)param_2;
      uVar7 = (int)sVar3 >> 2;
      if (param_3 < uVar7) {
        memmove(__dest_00,__dest_00 + -param_3,param_3 * 4);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 4;
        uVar7 = (int)pvVar8 + (param_3 * -4 - (int)param_2) & 0xfffffffc;
        memmove((void *)((int)pvVar8 - uVar7),param_2,uVar7);
        pvVar8 = (void *)((int)param_2 + param_3 * 4);
        sVar9 = sVar3;
      }
      else {
        sVar9 = sVar3;
        fill_n<dice::ref2::world::IPlayerControlObject**,unsigned_int,dice::ref2::world::IPlayerControlObject*>
                  (__dest_00,param_3 - uVar7,&local_18);
        __dest = (void *)(*(int *)(this + 4) + (param_3 - uVar7) * 4);
        *(void **)(this + 4) = __dest;
        memmove(__dest,param_2,sVar3);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar7 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,std::vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>>,dice::ref2::world::IPlayerControlObject*>
                (param_2,pvVar8,&local_18,sVar9);
    }
  }
  return;
}

