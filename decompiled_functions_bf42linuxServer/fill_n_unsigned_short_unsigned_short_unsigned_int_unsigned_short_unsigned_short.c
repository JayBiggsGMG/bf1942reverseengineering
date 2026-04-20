// Original: __uninitialized_fill_n_aux<std::list<unsigned_short,std::allocator<unsigned_short>>*,unsigned_int,std::list<unsigned_short,std::allocator<unsigned_short>>>
// Cleaned: unsigned::short
// Address: 0x08538FC0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::list<unsigned short, std::allocator<unsigned short> >*
   std::__uninitialized_fill_n_aux<std::list<unsigned short, std::allocator<unsigned short> >*,
   unsigned int, std::list<unsigned short, std::allocator<unsigned short> > >(std::list<unsigned
   short, std::allocator<unsigned short> >*, unsigned int, std::list<unsigned short,
   std::allocator<unsigned short> > const&, __false_type) */

list * std::
       __uninitialized_fill_n_aux<std::list<unsigned_short,std::allocator<unsigned_short>>*,unsigned_int,std::list<unsigned_short,std::allocator<unsigned_short>>>
                 (list *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_3c [4];
  undefined4 local_2c;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (list *)0x0) {
        uVar2 = 0;
        iVar1 = __simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
                ::allocate(1);
        *(int *)param_1 = iVar1;
        *(int *)iVar1 = iVar1;
        *(int *)(*(int *)param_1 + 4) = *(int *)param_1;
        local_3c[0] = **(undefined4 **)param_1;
        local_2c = local_3c[0];
        list<unsigned_short,std::allocator<unsigned_short>>::
        _M_insert_dispatch<std::_List_iterator<unsigned_short,unsigned_short_const&,unsigned_short_const*>>
                  (param_1,local_3c,*(undefined4 *)*param_3,(undefined4 *)*param_3,
                   uVar2 & 0xffffff00);
      }
      param_1 = param_1 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return param_1;
}

