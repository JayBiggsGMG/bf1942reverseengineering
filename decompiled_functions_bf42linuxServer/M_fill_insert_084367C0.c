// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x084367C0


/* std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >, unsigned int,
   dice::ref2::io::NetworkManager::OBJECTINFO const&) */

void __thiscall
std::
vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
::_M_fill_insert(vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
                 *this,int param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint in_stack_ffffffb4;
  uint local_38;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18 [2];
  
  if (param_3 != 0) {
    iVar2 = *(int *)(this + 4);
    if ((uint)(*(int *)(this + 8) - iVar2 >> 3) < param_3) {
      puVar5 = &param_3;
      local_28 = iVar2 - *(int *)this >> 3;
      if (param_3 <= local_28) {
        puVar5 = &local_28;
      }
      iVar2 = local_28 + *puVar5;
      local_38 = 0;
      if (iVar2 != 0) {
        in_stack_ffffffb4 = iVar2 * 8;
        local_38 = __default_alloc_template<true,0>::allocate(in_stack_ffffffb4);
      }
      uVar6 = local_38;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>>
                (local_18,*(undefined4 *)this,param_2,local_38,in_stack_ffffffb4 & 0xffff0000);
      puVar7 = param_4;
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>,unsigned_int,dice::ref2::io::NetworkManager::OBJECTINFO>
                (local_18,local_18[0],param_3,param_4,uVar6 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>>
                (local_18,param_2,*(undefined4 *)(this + 4),local_18[0],(uint)puVar7 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar3 = pvVar1; pvVar3 != *(void **)(this + 4); pvVar3 = (void *)((int)pvVar3 + 8)) {
      }
      iVar4 = *(int *)(this + 8) - (int)pvVar1 >> 3;
      if (iVar4 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar4 << 3);
      }
      *(undefined4 *)(this + 4) = local_18[0];
      *(uint *)this = local_38;
      *(uint *)(this + 8) = local_38 + iVar2 * 8;
    }
    else {
      local_24 = *param_4;
      local_20 = param_4[1];
      iVar4 = *(int *)(this + 4);
      uVar6 = iVar4 - param_2 >> 3;
      if (param_3 < uVar6) {
        __uninitialized_copy_aux<dice::ref2::io::NetworkManager::OBJECTINFO*,dice::ref2::io::NetworkManager::OBJECTINFO*>
                  (iVar2 + param_3 * -8,iVar2,iVar2,0);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 8;
        __copy_backward<dice::ref2::io::NetworkManager::OBJECTINFO*,dice::ref2::io::NetworkManager::OBJECTINFO*>
                  (param_2,iVar4 + param_3 * -8,iVar4,0);
        iVar4 = param_2 + param_3 * 8;
      }
      else {
        __uninitialized_fill_n_aux<dice::ref2::io::NetworkManager::OBJECTINFO*,unsigned_int,dice::ref2::io::NetworkManager::OBJECTINFO>
                  (iVar2,param_3 - uVar6,&local_24,0);
        iVar2 = *(int *)(this + 4) + (param_3 - uVar6) * 8;
        *(int *)(this + 4) = iVar2;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>,dice::ref2::io::NetworkManager::OBJECTINFO*>
                  (param_2,iVar4,iVar2,0);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar6 * 8;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>,dice::ref2::io::NetworkManager::OBJECTINFO>
                (param_2,iVar4,&local_24);
    }
  }
  return;
}

