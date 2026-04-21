// Original: insert
// Cleaned: insert
// Address: 0x0807C330


/* std::list<dice::ref2::ConsoleObject*, std::allocator<dice::ref2::ConsoleObject*>
   >::insert(std::_List_iterator<dice::ref2::ConsoleObject*, dice::ref2::ConsoleObject*&,
   dice::ref2::ConsoleObject**>, dice::ref2::ConsoleObject* const&) */

undefined4 *
std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
          (undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  
  piVar1 = (int *)__default_alloc_template<true,0>::allocate(0xc);
  if (piVar1 != (int *)0xfffffff8) {
    piVar1[2] = *param_4;
  }
  *piVar1 = *param_3;
  piVar1[1] = *(int *)(*param_3 + 4);
  **(undefined4 **)(*param_3 + 4) = piVar1;
  *(int **)(*param_3 + 4) = piVar1;
  *param_1 = piVar1;
  return param_1;
}

