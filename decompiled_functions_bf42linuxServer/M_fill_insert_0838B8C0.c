// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x0838B8C0


/* std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >*,
   std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > > > >, unsigned int,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > const&) */

void __thiscall
std::
vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
::_M_fill_insert(vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
                 *this,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  *pvVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  *this_00;
  vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  *pvVar6;
  int *piVar7;
  uint uVar8;
  uint in_stack_ffffff94;
  uint local_4c;
  uint local_44;
  undefined4 local_40 [5];
  int local_2c;
  AnimatedMeshBlock *local_28;
  int local_24;
  
  piVar7 = param_4;
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x55555555) < param_3) {
      puVar5 = &param_3;
      local_44 = (*(int *)(this + 4) - *(int *)this >> 2) * -0x55555555;
      if (param_3 <= local_44) {
        puVar5 = &local_44;
      }
      iVar3 = local_44 + *puVar5;
      local_4c = 0;
      if (iVar3 != 0) {
        in_stack_ffffff94 = iVar3 * 0xc;
        local_4c = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
      }
      uVar8 = local_4c;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>>
                (local_40,*(undefined4 *)this,param_2,local_4c,in_stack_ffffff94 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>,unsigned_int,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>
                (local_40,local_40[0],param_3,piVar7,uVar8 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>>
                (local_40,param_2,*(undefined4 *)(this + 4),local_40[0],(uint)piVar7 & 0xffff0000);
      this_00 = *(vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                  **)this;
      pvVar2 = *(vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                 **)(this + 4);
      if (this_00 != pvVar2) {
        do {
          pvVar6 = this_00 + 0xc;
          vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
          ::~vector(this_00);
          this_00 = pvVar6;
        } while (pvVar6 != pvVar2);
        this_00 = *(vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                    **)this;
      }
      iVar4 = *(int *)(this + 8) - (int)this_00 >> 2;
      if (iVar4 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(this_00,iVar4 * 4);
      }
      *(uint *)this = local_4c;
      *(undefined4 *)(this + 4) = local_40[0];
      *(uint *)(this + 8) = local_4c + iVar3 * 0xc;
    }
    else {
      iVar3 = param_4[1] - *param_4 >> 2;
      local_2c = 0;
      local_28 = (AnimatedMeshBlock *)0x0;
      local_24 = 0;
      local_2c = __simple_alloc<dice::ref2::geom::AnimatedMeshBlock,std::__default_alloc_template<true,0>>
                 ::allocate(iVar3 * 0x684bda13);
      local_24 = local_2c + iVar3 * 4;
      local_28 = (AnimatedMeshBlock *)local_2c;
      local_28 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock_const*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,dice::ref2::geom::AnimatedMeshBlock*>
                           (*piVar7,piVar7[1],local_2c,0);
      iVar3 = *(int *)(this + 4);
      iVar4 = iVar3 - param_2 >> 2;
      if (param_3 < (uint)(iVar4 * -0x55555555)) {
        __uninitialized_copy_aux<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*>
                  (iVar3 + param_3 * -0xc,iVar3,iVar3,0);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc;
        __copy_backward<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*>
                  (param_2,iVar3 + param_3 * -0xc,iVar3,0);
        iVar3 = param_2 + param_3 * 0xc;
      }
      else {
        __uninitialized_fill_n_aux<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,unsigned_int,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>
                  (iVar3,param_3 + iVar4 * 0x55555555,&local_2c,0);
        iVar1 = *(int *)(this + 4) + (param_3 + iVar4 * 0x55555555) * 0xc;
        *(int *)(this + 4) = iVar1;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*>
                  (param_2,iVar3,iVar1,0);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar4 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>>,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>
                (param_2,iVar3,&local_2c);
      vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
      ::~vector((vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                 *)&local_2c);
    }
  }
  return;
}

