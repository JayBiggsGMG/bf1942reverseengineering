// Original: _M_insert_dispatch<std::_List_iterator<unsigned_short,unsigned_short&,unsigned_short*>>
// Cleaned: unsigned::short
// Address: 0x08536920


/* void std::list<unsigned short, std::allocator<unsigned short>
   >::_M_insert_dispatch<std::_List_iterator<unsigned short, unsigned short&, unsigned short*>
   >(std::_List_iterator<unsigned short, unsigned short&, unsigned short*>,
   std::_List_iterator<unsigned short, unsigned short&, unsigned short*>,
   std::_List_iterator<unsigned short, unsigned short&, unsigned short*>, __false_type) */

void std::list<unsigned_short,std::allocator<unsigned_short>>::
     _M_insert_dispatch<std::_List_iterator<unsigned_short,unsigned_short&,unsigned_short*>>
               (undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_3;
  if (iVar3 != *param_4) {
    do {
      iVar1 = *param_2;
      piVar2 = (int *)__simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar2 != (int *)0xfffffff8) {
        *(undefined2 *)(piVar2 + 2) = *(undefined2 *)(iVar3 + 8);
      }
      *piVar2 = iVar1;
      piVar2[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar2;
      *(int **)(iVar1 + 4) = piVar2;
      iVar3 = *(int *)*param_3;
      *param_3 = iVar3;
    } while (iVar3 != *param_4);
  }
  return;
}

