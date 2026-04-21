// Original: _M_insert_dispatch<std::_List_iterator<unsigned_int,unsigned_int&,unsigned_int*>>
// Cleaned: unsigned::int
// Address: 0x085369A0


/* void std::list<unsigned int, std::allocator<unsigned int>
   >::_M_insert_dispatch<std::_List_iterator<unsigned int, unsigned int&, unsigned int*>
   >(std::_List_iterator<unsigned int, unsigned int&, unsigned int*>, std::_List_iterator<unsigned
   int, unsigned int&, unsigned int*>, std::_List_iterator<unsigned int, unsigned int&, unsigned
   int*>, __false_type) */

void std::list<unsigned_int,std::allocator<unsigned_int>>::
     _M_insert_dispatch<std::_List_iterator<unsigned_int,unsigned_int&,unsigned_int*>>
               (undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_3;
  if (iVar3 != *param_4) {
    do {
      iVar1 = *param_2;
      piVar2 = (int *)__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar2 != (int *)0xfffffff8) {
        piVar2[2] = *(int *)(iVar3 + 8);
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

