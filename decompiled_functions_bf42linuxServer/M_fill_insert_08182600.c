// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x08182600


/* std::vector<std::vector<float, std::allocator<float> >, std::allocator<std::vector<float,
   std::allocator<float> > > >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::vector<float,
   std::allocator<float> >*, std::vector<std::vector<float, std::allocator<float> >,
   std::allocator<std::vector<float, std::allocator<float> > > > >, unsigned int, std::vector<float,
   std::allocator<float> > const&) */

void __thiscall
std::
vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
::_M_fill_insert(vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
                 *this,int param_2,uint param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  void *__src;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  vector *pvVar7;
  int *piVar8;
  uint uVar9;
  uint in_stack_ffffff94;
  vector<float,std::allocator<float>> *pvVar10;
  ushort uVar11;
  uint local_50;
  uint local_48;
  vector<float,std::allocator<float>> *local_44;
  undefined4 local_40 [5];
  float *local_2c;
  float *local_28;
  float *local_24;
  
  piVar8 = param_4;
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x55555555) < param_3) {
      puVar3 = &param_3;
      local_48 = (*(int *)(this + 4) - *(int *)this >> 2) * -0x55555555;
      if (param_3 <= local_48) {
        puVar3 = &local_48;
      }
      iVar2 = local_48 + *puVar3;
      local_50 = 0;
      if (iVar2 != 0) {
        in_stack_ffffff94 = iVar2 * 0xc;
        local_50 = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
      }
      uVar9 = local_50;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<float,std::allocator<float>>*,std::vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>>,__gnu_cxx::__normal_iterator<std::vector<float,std::allocator<float>>*,std::vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>>>
                (local_40,*(undefined4 *)this,param_2,local_50,in_stack_ffffff94 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<float,std::allocator<float>>*,std::vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>>,unsigned_int,std::vector<float,std::allocator<float>>>
                (local_40,local_40[0],param_3,piVar8,uVar9 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<float,std::allocator<float>>*,std::vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>>,__gnu_cxx::__normal_iterator<std::vector<float,std::allocator<float>>*,std::vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>>>
                (local_40,param_2,*(undefined4 *)(this + 4),local_40[0],(uint)piVar8 & 0xffff0000);
      puVar5 = *(undefined4 **)this;
      puVar1 = *(undefined4 **)(this + 4);
      if (puVar5 != puVar1) {
        do {
          pfVar6 = (float *)*puVar5;
          piVar8 = puVar5 + 2;
          puVar5 = puVar5 + 3;
          __simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                    (pfVar6,*piVar8 - (int)pfVar6 >> 2);
        } while (puVar5 != puVar1);
        puVar5 = *(undefined4 **)this;
      }
      iVar4 = *(int *)(this + 8) - (int)puVar5 >> 2;
      if (iVar4 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(puVar5,iVar4 * 4);
      }
      *(uint *)this = local_50;
      *(undefined4 *)(this + 4) = local_40[0];
      *(uint *)(this + 8) = local_50 + iVar2 * 0xc;
    }
    else {
      iVar2 = param_4[1];
      __src = (void *)*param_4;
      pfVar6 = (float *)0x0;
      iVar4 = iVar2 - (int)__src >> 2;
      local_2c = (float *)0x0;
      local_28 = (float *)0x0;
      local_24 = (float *)0x0;
      if (iVar4 != 0) {
        pfVar6 = (float *)__default_alloc_template<true,0>::allocate(iVar4 * 4);
        __src = (void *)*piVar8;
        iVar2 = piVar8[1];
      }
      local_24 = pfVar6 + iVar4;
      iVar4 = (iVar2 - (int)__src) + (int)pfVar6;
      local_2c = pfVar6;
      local_28 = pfVar6;
      memmove(pfVar6,__src,iVar2 - (int)__src);
      pvVar10 = *(vector<float,std::allocator<float>> **)(this + 4);
      iVar2 = (int)pvVar10 - param_2 >> 2;
      uVar11 = (ushort)((uint)piVar8 >> 0x10);
      local_28 = (float *)iVar4;
      if (param_3 < (uint)(iVar2 * -0x55555555)) {
        __uninitialized_copy_aux<std::vector<float,std::allocator<float>>*,std::vector<float,std::allocator<float>>*>
                  (pvVar10 + param_3 * -0xc,pvVar10,pvVar10,(uint)uVar11 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc;
        pvVar7 = (vector *)(pvVar10 + param_3 * -0xc);
        local_44 = pvVar10;
        for (iVar2 = ((int)pvVar7 - param_2 >> 2) * -0x55555555; 0 < iVar2; iVar2 = iVar2 + -1) {
          pvVar7 = pvVar7 + -0xc;
          vector<float,std::allocator<float>>::operator=(local_44 + -0xc,pvVar7);
          local_44 = local_44 + -0xc;
        }
        pvVar10 = (vector<float,std::allocator<float>> *)(param_2 + param_3 * 0xc);
        uVar9 = param_3;
      }
      else {
        uVar9 = (uint)uVar11 << 0x10;
        __uninitialized_fill_n_aux<std::vector<float,std::allocator<float>>*,unsigned_int,std::vector<float,std::allocator<float>>>
                  (pvVar10,param_3 + iVar2 * 0x55555555,&local_2c,uVar9);
        iVar4 = *(int *)(this + 4) + (param_3 + iVar2 * 0x55555555) * 0xc;
        *(int *)(this + 4) = iVar4;
        uVar9 = uVar9 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<float,std::allocator<float>>*,std::vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>>,std::vector<float,std::allocator<float>>*>
                  (param_2,pvVar10,iVar4,uVar9);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar2 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<std::vector<float,std::allocator<float>>*,std::vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>>,std::vector<float,std::allocator<float>>>
                (param_2,pvVar10,&local_2c,uVar9);
      __simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_2c,(int)local_24 - (int)local_2c >> 2);
    }
  }
  return;
}

