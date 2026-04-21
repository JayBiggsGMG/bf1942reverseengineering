// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>,std::list<unsigned_short,std::allocator<unsigned_short>>*>
// Cleaned: unsigned::short
// Address: 0x08539020


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::list<unsigned short, std::allocator<unsigned short> >*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::list<unsigned short,
   std::allocator<unsigned short> >*, std::vector<std::list<unsigned short, std::allocator<unsigned
   short> >, std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >,
   std::list<unsigned short, std::allocator<unsigned short>
   >*>(__gnu_cxx::__normal_iterator<std::list<unsigned short, std::allocator<unsigned short> >*,
   std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >,
   __gnu_cxx::__normal_iterator<std::list<unsigned short, std::allocator<unsigned short> >*,
   std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >,
   std::list<unsigned short, std::allocator<unsigned short> >*, __false_type) */

list * std::
       __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>,std::list<unsigned_short,std::allocator<unsigned_short>>*>
                 (undefined4 *param_1,undefined4 *param_2,list *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_3c [4];
  undefined4 local_2c;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (list *)0x0) {
      uVar2 = 0;
      iVar1 = __simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
              ::allocate(1);
      *(int *)param_3 = iVar1;
      *(int *)iVar1 = iVar1;
      *(int *)(*(int *)param_3 + 4) = *(int *)param_3;
      local_3c[0] = **(undefined4 **)param_3;
      local_2c = local_3c[0];
      list<unsigned_short,std::allocator<unsigned_short>>::
      _M_insert_dispatch<std::_List_iterator<unsigned_short,unsigned_short_const&,unsigned_short_const*>>
                (param_3,local_3c,*(undefined4 *)*param_1,(undefined4 *)*param_1,uVar2 & 0xffffff00)
      ;
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}

