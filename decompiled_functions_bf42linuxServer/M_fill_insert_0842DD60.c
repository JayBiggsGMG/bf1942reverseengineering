// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x0842DD60


/* std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > >, unsigned int,
   dice::ref2::io::FlatArchive::LZOBlockEntry const&) */

void __thiscall
std::
vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
::_M_fill_insert(vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
                 *this,int param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint in_stack_ffffffa4;
  uint local_40;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  puVar7 = param_4;
  if (param_3 != 0) {
    iVar6 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar6 >> 2) * -0x55555555) < param_3) {
      puVar5 = &param_3;
      local_34 = (iVar6 - *(int *)this >> 2) * -0x55555555;
      if (param_3 <= local_34) {
        puVar5 = &local_34;
      }
      iVar6 = local_34 + *puVar5;
      local_40 = 0;
      if (iVar6 != 0) {
        in_stack_ffffffa4 = iVar6 * 0xc;
        local_40 = __default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
      }
      uVar8 = local_40;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>>
                (&local_30,*(undefined4 *)this,param_2,local_40,in_stack_ffffffa4 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>,unsigned_int,dice::ref2::io::FlatArchive::LZOBlockEntry>
                (&local_30,local_30,param_3,puVar7,uVar8 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>>
                (&local_30,param_2,*(undefined4 *)(this + 4),local_30,(uint)puVar7 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0xc)) {
      }
      iVar4 = *(int *)(this + 8) - (int)pvVar1 >> 2;
      if (iVar4 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar4 * 4);
      }
      *(uint *)this = local_40;
      *(undefined4 *)(this + 4) = local_30;
      *(uint *)(this + 8) = local_40 + iVar6 * 0xc;
    }
    else {
      local_2c = *param_4;
      local_28 = param_4[1];
      local_24 = param_4[2];
      iVar4 = *(int *)(this + 4);
      iVar3 = iVar4 - param_2 >> 2;
      if (param_3 < (uint)(iVar3 * -0x55555555)) {
        __uninitialized_copy_aux<dice::ref2::io::FlatArchive::LZOBlockEntry*,dice::ref2::io::FlatArchive::LZOBlockEntry*>
                  (iVar6 + param_3 * -0xc,iVar6,iVar6,0);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc;
        __copy_backward<dice::ref2::io::FlatArchive::LZOBlockEntry*,dice::ref2::io::FlatArchive::LZOBlockEntry*>
                  (param_2,iVar4 + param_3 * -0xc,iVar4,0);
        iVar4 = param_2 + param_3 * 0xc;
      }
      else {
        __uninitialized_fill_n_aux<dice::ref2::io::FlatArchive::LZOBlockEntry*,unsigned_int,dice::ref2::io::FlatArchive::LZOBlockEntry>
                  (iVar6,param_3 + iVar3 * 0x55555555,&local_2c,0);
        iVar6 = *(int *)(this + 4) + (param_3 + iVar3 * 0x55555555) * 0xc;
        *(int *)(this + 4) = iVar6;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>,dice::ref2::io::FlatArchive::LZOBlockEntry*>
                  (param_2,iVar4,iVar6,0);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar3 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>,dice::ref2::io::FlatArchive::LZOBlockEntry>
                (param_2,iVar4,&local_2c);
    }
  }
  return;
}

