// Original: _M_insert_dispatch<std::_List_iterator<unsigned_char,unsigned_char_const&,unsigned_char_const*>>
// Cleaned: char::const
// Address: 0x0849A890


/* void std::list<unsigned char, std::allocator<unsigned char>
   >::_M_insert_dispatch<std::_List_iterator<unsigned char, unsigned char const&, unsigned char
   const*> >(std::_List_iterator<unsigned char, unsigned char&, unsigned char*>,
   std::_List_iterator<unsigned char, unsigned char const&, unsigned char const*>,
   std::_List_iterator<unsigned char, unsigned char const&, unsigned char const*>, __false_type) */

void std::list<unsigned_char,std::allocator<unsigned_char>>::
     _M_insert_dispatch<std::_List_iterator<unsigned_char,unsigned_char_const&,unsigned_char_const*>>
               (undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  
  for (; param_3 != param_4; param_3 = (undefined4 *)*param_3) {
    iVar1 = *param_2;
    piVar2 = (int *)__simple_alloc<std::_List_node<unsigned_char>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar2 != (int *)0xfffffff8) {
      *(undefined1 *)(piVar2 + 2) = *(undefined1 *)(param_3 + 2);
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

