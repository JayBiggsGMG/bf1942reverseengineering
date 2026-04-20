// Original: _M_insert_dispatch<std::_List_iterator<unsigned_short,unsigned_short_const&,unsigned_short_const*>>
// Cleaned: short::const
// Address: 0x08538EE0


/* void std::list<unsigned short, std::allocator<unsigned short>
   >::_M_insert_dispatch<std::_List_iterator<unsigned short, unsigned short const&, unsigned short
   const*> >(std::_List_iterator<unsigned short, unsigned short&, unsigned short*>,
   std::_List_iterator<unsigned short, unsigned short const&, unsigned short const*>,
   std::_List_iterator<unsigned short, unsigned short const&, unsigned short const*>, __false_type)
    */

void std::list<unsigned_short,std::allocator<unsigned_short>>::
     _M_insert_dispatch<std::_List_iterator<unsigned_short,unsigned_short_const&,unsigned_short_const*>>
               (undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  
  for (; param_3 != param_4; param_3 = (undefined4 *)*param_3) {
    iVar1 = *param_2;
    piVar2 = (int *)__simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar2 != (int *)0xfffffff8) {
      *(undefined2 *)(piVar2 + 2) = *(undefined2 *)(param_3 + 2);
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

