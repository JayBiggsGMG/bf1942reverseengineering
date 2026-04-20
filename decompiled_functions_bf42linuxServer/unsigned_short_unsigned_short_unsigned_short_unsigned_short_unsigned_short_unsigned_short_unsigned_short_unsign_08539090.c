// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>,__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>>
// Cleaned: unsigned::short
// Address: 0x08539090


/* __gnu_cxx::__normal_iterator<std::list<unsigned short, std::allocator<unsigned short> >*,
   std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::list<unsigned short,
   std::allocator<unsigned short> >*, std::vector<std::list<unsigned short, std::allocator<unsigned
   short> >, std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >,
   __gnu_cxx::__normal_iterator<std::list<unsigned short, std::allocator<unsigned short> >*,
   std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >
   >(__gnu_cxx::__normal_iterator<std::list<unsigned short, std::allocator<unsigned short> >*,
   std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >,
   __gnu_cxx::__normal_iterator<std::list<unsigned short, std::allocator<unsigned short> >*,
   std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >,
   __gnu_cxx::__normal_iterator<std::list<unsigned short, std::allocator<unsigned short> >*,
   std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>,__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_3c [4];
  undefined4 local_2c;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    piVar1 = (int *)*param_1;
    iVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar3 = 0;
      iVar2 = __simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
              ::allocate(1);
      *piVar1 = iVar2;
      *(int *)iVar2 = iVar2;
      *(int *)(*piVar1 + 4) = *piVar1;
      local_3c[0] = *(undefined4 *)*piVar1;
      local_2c = local_3c[0];
      list<unsigned_short,std::allocator<unsigned_short>>::
      _M_insert_dispatch<std::_List_iterator<unsigned_short,unsigned_short_const&,unsigned_short_const*>>
                (piVar1,local_3c,*(undefined4 *)*param_2,(undefined4 *)*param_2,uVar3 & 0xffffff00);
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 4;
  }
  return param_1;
}

