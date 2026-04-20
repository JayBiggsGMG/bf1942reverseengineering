// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x0842DAC0


/* std::vector<dice::ref2::io::FlatArchive::File, std::allocator<dice::ref2::io::FlatArchive::File>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,
   std::vector<dice::ref2::io::FlatArchive::File, std::allocator<dice::ref2::io::FlatArchive::File>
   > >, unsigned int, dice::ref2::io::FlatArchive::File const&) */

void __thiscall
std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>::
_M_fill_insert(vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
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
  uint in_stack_ffffff94;
  uint local_50;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  puVar7 = param_4;
  if (param_3 != 0) {
    iVar6 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar6 >> 3) * -0x55555555) < param_3) {
      puVar5 = &param_3;
      local_44 = (iVar6 - *(int *)this >> 3) * -0x55555555;
      if (param_3 <= local_44) {
        puVar5 = &local_44;
      }
      iVar6 = local_44 + *puVar5;
      local_50 = 0;
      if (iVar6 != 0) {
        in_stack_ffffff94 = iVar6 * 0x18;
        local_50 = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
      }
      uVar8 = local_50;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>>
                (&local_40,*(undefined4 *)this,param_2,local_50,in_stack_ffffff94 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>,unsigned_int,dice::ref2::io::FlatArchive::File>
                (&local_40,local_40,param_3,puVar7,uVar8 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>>
                (&local_40,param_2,*(undefined4 *)(this + 4),local_40,(uint)puVar7 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0x18)) {
      }
      iVar4 = *(int *)(this + 8) - (int)pvVar1 >> 3;
      if (iVar4 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar4 * 8);
      }
      *(uint *)this = local_50;
      *(undefined4 *)(this + 4) = local_40;
      *(uint *)(this + 8) = local_50 + iVar6 * 0x18;
    }
    else {
      local_3c = *param_4;
      local_38 = param_4[1];
      local_34 = param_4[2];
      local_30 = param_4[3];
      local_2c = param_4[4];
      local_28 = param_4[5];
      iVar4 = *(int *)(this + 4);
      iVar3 = iVar4 - param_2 >> 3;
      if (param_3 < (uint)(iVar3 * -0x55555555)) {
        __uninitialized_copy_aux<dice::ref2::io::FlatArchive::File*,dice::ref2::io::FlatArchive::File*>
                  (iVar6 + param_3 * -0x18,iVar6,iVar6,0);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x18;
        __copy_backward<dice::ref2::io::FlatArchive::File*,dice::ref2::io::FlatArchive::File*>
                  (param_2,iVar4 + param_3 * -0x18,iVar4,0);
        iVar4 = param_2 + param_3 * 0x18;
      }
      else {
        __uninitialized_fill_n_aux<dice::ref2::io::FlatArchive::File*,unsigned_int,dice::ref2::io::FlatArchive::File>
                  (iVar6,param_3 + iVar3 * 0x55555555,&local_3c,0);
        iVar6 = *(int *)(this + 4) + (param_3 + iVar3 * 0x55555555) * 0x18;
        *(int *)(this + 4) = iVar6;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>,dice::ref2::io::FlatArchive::File*>
                  (param_2,iVar4,iVar6,0);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar3 * 8;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>,dice::ref2::io::FlatArchive::File>
                (param_2,iVar4,&local_3c);
    }
  }
  return;
}

