// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x08162490


/* std::list<unsigned int, std::allocator<unsigned int>
   >::_M_fill_insert(std::_List_iterator<unsigned int, unsigned int&, unsigned int*>, unsigned int,
   unsigned int const&) */

void __thiscall
std::list<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
          (undefined4 this,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    iVar1 = *param_2;
    piVar2 = (int *)__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar2 != (int *)0xfffffff8) {
      piVar2[2] = *param_4;
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

