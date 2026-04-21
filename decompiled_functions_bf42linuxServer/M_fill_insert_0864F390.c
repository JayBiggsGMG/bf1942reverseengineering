// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x0864F390


/* std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >, unsigned int,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   const&) */

void __thiscall
std::
vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
::_M_fill_insert(vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
                 *this,int param_2,uint param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  AIStrategicObject **ppAVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  size_t __n;
  vector *pvVar8;
  int *piVar9;
  uint in_stack_ffffff94;
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *pvVar10
  ;
  undefined4 in_stack_ffffffa0;
  ushort uVar11;
  uint local_50;
  uint local_48;
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
  *local_44;
  undefined4 local_40 [5];
  AIStrategicObject **local_2c;
  AIStrategicObject **local_28;
  AIStrategicObject **local_24;
  
  piVar9 = param_4;
  uVar11 = (ushort)((uint)in_stack_ffffffa0 >> 0x10);
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x55555555) < param_3) {
      puVar5 = &param_3;
      local_48 = (*(int *)(this + 4) - *(int *)this >> 2) * -0x55555555;
      if (param_3 <= local_48) {
        puVar5 = &local_48;
      }
      iVar2 = local_48 + *puVar5;
      local_50 = 0;
      if (iVar2 != 0) {
        in_stack_ffffff94 = iVar2 * 0xc;
        local_50 = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
      }
      uVar7 = local_50;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>>
                (local_40,*(undefined4 *)this,param_2,local_50,in_stack_ffffff94 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>,unsigned_int,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>
                (local_40,local_40[0],param_3,piVar9,uVar7 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>>
                (local_40,param_2,*(undefined4 *)(this + 4),local_40[0],(uint)piVar9 & 0xffff0000);
      puVar6 = *(undefined4 **)this;
      puVar1 = *(undefined4 **)(this + 4);
      if (puVar6 != puVar1) {
        do {
          ppAVar3 = (AIStrategicObject **)*puVar6;
          piVar9 = puVar6 + 2;
          puVar6 = puVar6 + 3;
          __simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>::
          deallocate(ppAVar3,*piVar9 - (int)ppAVar3 >> 2);
        } while (puVar6 != puVar1);
        puVar6 = *(undefined4 **)this;
      }
      iVar4 = *(int *)(this + 8) - (int)puVar6 >> 2;
      if (iVar4 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(puVar6,iVar4 * 4);
      }
      *(uint *)this = local_50;
      *(undefined4 *)(this + 4) = local_40[0];
      *(uint *)(this + 8) = local_50 + iVar2 * 0xc;
    }
    else {
      uVar7 = param_4[1] - *param_4 >> 2;
      local_2c = (AIStrategicObject **)0x0;
      local_28 = (AIStrategicObject **)0x0;
      local_24 = (AIStrategicObject **)0x0;
      ppAVar3 = (AIStrategicObject **)
                __simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>
                ::allocate(uVar7);
      local_24 = ppAVar3 + uVar7;
      __n = piVar9[1] - *piVar9;
      local_2c = ppAVar3;
      local_28 = ppAVar3;
      memmove(ppAVar3,(void *)*piVar9,__n);
      local_28 = (AIStrategicObject **)(__n + (int)ppAVar3);
      pvVar10 = *(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                  **)(this + 4);
      iVar2 = (int)pvVar10 - param_2 >> 2;
      if (param_3 < (uint)(iVar2 * -0x55555555)) {
        __uninitialized_copy_aux<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*>
                  (pvVar10 + param_3 * -0xc,pvVar10,pvVar10,(uint)uVar11 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc;
        pvVar8 = (vector *)(pvVar10 + param_3 * -0xc);
        local_44 = pvVar10;
        for (iVar2 = ((int)pvVar8 - param_2 >> 2) * -0x55555555; 0 < iVar2; iVar2 = iVar2 + -1) {
          pvVar8 = pvVar8 + -0xc;
          vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
          ::operator=(local_44 + -0xc,pvVar8);
          local_44 = local_44 + -0xc;
        }
        pvVar10 = (vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                   *)(param_2 + param_3 * 0xc);
        uVar7 = param_3;
      }
      else {
        uVar7 = (uint)uVar11 << 0x10;
        __uninitialized_fill_n_aux<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,unsigned_int,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>
                  (pvVar10,param_3 + iVar2 * 0x55555555,&local_2c,uVar7);
        iVar4 = *(int *)(this + 4) + (param_3 + iVar2 * 0x55555555) * 0xc;
        *(int *)(this + 4) = iVar4;
        uVar7 = uVar7 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*>
                  (param_2,pvVar10,iVar4,uVar7);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar2 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>
                (param_2,pvVar10,&local_2c,uVar7);
      __simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>::
      deallocate(local_2c,(int)local_24 - (int)local_2c >> 2);
    }
  }
  return;
}

