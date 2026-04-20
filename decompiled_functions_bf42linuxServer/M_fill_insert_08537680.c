// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x08537680


/* std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::list<unsigned short, std::allocator<unsigned
   short> >*, std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >, unsigned int,
   std::list<unsigned short, std::allocator<unsigned short> > const&) */

void __thiscall
std::
vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
::_M_fill_insert(vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
                 *this,int param_2,uint param_3,undefined4 *param_4)

{
  _List_base<unsigned_short,std::allocator<unsigned_short>> *p_Var1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  _List_base<unsigned_short,std::allocator<unsigned_short>> *this_00;
  _List_base<unsigned_short,std::allocator<unsigned_short>> *p_Var5;
  uint uVar6;
  list *plVar7;
  undefined4 *puVar8;
  uint in_stack_ffffff84;
  list<unsigned_short,std::allocator<unsigned_short>> *plVar9;
  undefined4 in_stack_ffffff90;
  ushort uVar11;
  uint uVar10;
  uint local_64;
  uint local_58;
  list<unsigned_short,std::allocator<unsigned_short>> *local_54;
  undefined4 local_50;
  undefined4 local_4c [4];
  undefined4 local_3c;
  undefined4 *local_2c [7];
  
  puVar8 = param_4;
  uVar11 = (ushort)((uint)in_stack_ffffff90 >> 0x10);
  if (param_3 != 0) {
    if ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 2) < param_3) {
      puVar4 = &param_3;
      local_58 = *(int *)(this + 4) - *(int *)this >> 2;
      if (param_3 <= local_58) {
        puVar4 = &local_58;
      }
      iVar2 = local_58 + *puVar4;
      local_64 = 0;
      if (iVar2 != 0) {
        in_stack_ffffff84 = iVar2 * 4;
        local_64 = __default_alloc_template<true,0>::allocate(in_stack_ffffff84);
      }
      uVar6 = local_64;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>,__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>>
                (&local_50,*(undefined4 *)this,param_2,local_64,in_stack_ffffff84 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>,unsigned_int,std::list<unsigned_short,std::allocator<unsigned_short>>>
                (&local_50,local_50,param_3,puVar8,uVar6 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>,__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>>
                (&local_50,param_2,*(undefined4 *)(this + 4),local_50,(uint)puVar8 & 0xffff0000);
      this_00 = *(_List_base<unsigned_short,std::allocator<unsigned_short>> **)this;
      p_Var1 = *(_List_base<unsigned_short,std::allocator<unsigned_short>> **)(this + 4);
      if (this_00 != p_Var1) {
        do {
          p_Var5 = this_00 + 4;
          _List_base<unsigned_short,std::allocator<unsigned_short>>::~_List_base(this_00);
          this_00 = p_Var5;
        } while (p_Var5 != p_Var1);
        this_00 = *(_List_base<unsigned_short,std::allocator<unsigned_short>> **)this;
      }
      iVar3 = *(int *)(this + 8) - (int)this_00 >> 2;
      if (iVar3 != 0) {
        __default_alloc_template<true,0>::deallocate(this_00,iVar3 << 2);
      }
      *(uint *)this = local_64;
      *(undefined4 *)(this + 4) = local_50;
      *(uint *)(this + 8) = local_64 + iVar2 * 4;
    }
    else {
      uVar6 = 0;
      local_2c[0] = (undefined4 *)
                    __simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
      *local_2c[0] = local_2c[0];
      local_2c[0][1] = local_2c[0];
      local_4c[0] = *local_2c[0];
      local_3c = local_4c[0];
      list<unsigned_short,std::allocator<unsigned_short>>::
      _M_insert_dispatch<std::_List_iterator<unsigned_short,unsigned_short_const&,unsigned_short_const*>>
                (local_2c,local_4c,*(undefined4 *)*puVar8,(undefined4 *)*puVar8,uVar6 & 0xffffff00);
      plVar9 = *(list<unsigned_short,std::allocator<unsigned_short>> **)(this + 4);
      uVar6 = (int)plVar9 - param_2 >> 2;
      if (param_3 < uVar6) {
        __uninitialized_copy_aux<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::list<unsigned_short,std::allocator<unsigned_short>>*>
                  (plVar9 + param_3 * -4,plVar9,plVar9,(uint)uVar11 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 4;
        plVar7 = (list *)(plVar9 + param_3 * -4);
        local_54 = plVar9;
        for (iVar2 = (int)plVar7 - param_2 >> 2; 0 < iVar2; iVar2 = iVar2 + -1) {
          plVar7 = plVar7 + -4;
          list<unsigned_short,std::allocator<unsigned_short>>::operator=(local_54 + -4,plVar7);
          local_54 = local_54 + -4;
        }
        plVar9 = (list<unsigned_short,std::allocator<unsigned_short>> *)(param_2 + param_3 * 4);
        uVar10 = param_3;
      }
      else {
        uVar10 = (uint)uVar11 << 0x10;
        __uninitialized_fill_n_aux<std::list<unsigned_short,std::allocator<unsigned_short>>*,unsigned_int,std::list<unsigned_short,std::allocator<unsigned_short>>>
                  (plVar9,param_3 - uVar6,local_2c,uVar10);
        iVar2 = *(int *)(this + 4) + (param_3 - uVar6) * 4;
        *(int *)(this + 4) = iVar2;
        uVar10 = uVar10 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>,std::list<unsigned_short,std::allocator<unsigned_short>>*>
                  (param_2,plVar9,iVar2,uVar10);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar6 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>,std::list<unsigned_short,std::allocator<unsigned_short>>>
                (param_2,plVar9,local_2c,uVar10);
      _List_base<unsigned_short,std::allocator<unsigned_short>>::clear
                ((_List_base<unsigned_short,std::allocator<unsigned_short>> *)local_2c);
      __default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
    }
  }
  return;
}

