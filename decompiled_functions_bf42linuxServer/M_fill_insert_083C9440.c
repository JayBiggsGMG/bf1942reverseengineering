// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083C9440


/* std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned int, unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,void *param_2,uint param_3,
          byte *param_4)

{
  byte *pbVar1;
  size_t sVar2;
  void *pvVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  void *local_28;
  uint local_1c;
  byte local_15;
  void *local_14;
  
  pbVar1 = param_4;
  if (param_3 != 0) {
    pvVar3 = *(void **)(this + 4);
    if ((uint)(*(int *)(this + 8) - (int)pvVar3) < param_3) {
      local_1c = (int)pvVar3 - *(int *)this;
      puVar5 = &param_3;
      if (param_3 <= local_1c) {
        puVar5 = &local_1c;
      }
      uVar7 = local_1c + *puVar5;
      local_28 = (void *)0x0;
      if (uVar7 != 0) {
        local_28 = (void *)__default_alloc_template<true,0>::allocate(uVar7);
      }
      sVar2 = (int)param_2 - (int)*(void **)this;
      memmove(local_28,*(void **)this,sVar2);
      fill_n<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_int,unsigned_char>
                (&local_14,sVar2 + (int)local_28,param_3,pbVar1);
      iVar6 = *(int *)(this + 4);
      memmove(local_14,param_2,iVar6 - (int)param_2);
      uVar4 = *(int *)(this + 8) - (int)*(void **)this;
      if (uVar4 != 0) {
        __default_alloc_template<true,0>::deallocate(*(void **)this,uVar4);
      }
      *(int *)(this + 4) = (iVar6 - (int)param_2) + (int)local_14;
      *(void **)this = local_28;
      *(uint *)(this + 8) = (int)local_28 + uVar7;
    }
    else {
      local_15 = *param_4;
      iVar6 = *(int *)(this + 4);
      uVar7 = iVar6 - (int)param_2;
      if (param_3 < uVar7) {
        memmove(pvVar3,(void *)((int)pvVar3 - param_3),param_3);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3;
        sVar2 = (iVar6 - param_3) - (int)param_2;
        memmove((void *)(iVar6 - sVar2),param_2,sVar2);
        iVar6 = (int)param_2 + param_3;
      }
      else {
        memset(pvVar3,(uint)local_15,param_3 - uVar7);
        pvVar3 = (void *)((param_3 - uVar7) + *(int *)(this + 4));
        *(void **)(this + 4) = pvVar3;
        memmove(pvVar3,param_2,uVar7);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar7;
      }
      fill<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char>
                (param_2,iVar6,&local_15);
    }
  }
  return;
}

