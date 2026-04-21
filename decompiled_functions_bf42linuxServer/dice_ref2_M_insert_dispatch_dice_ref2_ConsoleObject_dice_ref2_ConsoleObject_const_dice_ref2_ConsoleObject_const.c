// Original: _M_insert_dispatch<std::_List_iterator<dice::ref2::ConsoleObject*,dice::ref2::ConsoleObject*const&,dice::ref2::ConsoleObject*const*>>
// Cleaned: ConsoleObject::const
// Address: 0x08407860


/* void std::list<dice::ref2::ConsoleObject*, std::allocator<dice::ref2::ConsoleObject*>
   >::_M_insert_dispatch<std::_List_iterator<dice::ref2::ConsoleObject*, dice::ref2::ConsoleObject*
   const&, dice::ref2::ConsoleObject* const*> >(std::_List_iterator<dice::ref2::ConsoleObject*,
   dice::ref2::ConsoleObject*&, dice::ref2::ConsoleObject**>,
   std::_List_iterator<dice::ref2::ConsoleObject*, dice::ref2::ConsoleObject* const&,
   dice::ref2::ConsoleObject* const*>, std::_List_iterator<dice::ref2::ConsoleObject*,
   dice::ref2::ConsoleObject* const&, dice::ref2::ConsoleObject* const*>, __false_type) */

void std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::
     _M_insert_dispatch<std::_List_iterator<dice::ref2::ConsoleObject*,dice::ref2::ConsoleObject*const&,dice::ref2::ConsoleObject*const*>>
               (undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  
  for (; param_3 != param_4; param_3 = (undefined4 *)*param_3) {
    iVar1 = *param_2;
    piVar2 = (int *)__simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar2 != (int *)0xfffffff8) {
      piVar2[2] = param_3[2];
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

