// Original: _M_insert_dispatch<std::_List_iterator<dice::ref2::world::ICameraObject*,dice::ref2::world::ICameraObject*const&,dice::ref2::world::ICameraObject*const*>>
// Cleaned: ICameraObject::const
// Address: 0x08161EE0


/* void std::list<dice::ref2::world::ICameraObject*,
   std::allocator<dice::ref2::world::ICameraObject*>
   >::_M_insert_dispatch<std::_List_iterator<dice::ref2::world::ICameraObject*,
   dice::ref2::world::ICameraObject* const&, dice::ref2::world::ICameraObject* const*>
   >(std::_List_iterator<dice::ref2::world::ICameraObject*, dice::ref2::world::ICameraObject*&,
   dice::ref2::world::ICameraObject**>, std::_List_iterator<dice::ref2::world::ICameraObject*,
   dice::ref2::world::ICameraObject* const&, dice::ref2::world::ICameraObject* const*>,
   std::_List_iterator<dice::ref2::world::ICameraObject*, dice::ref2::world::ICameraObject* const&,
   dice::ref2::world::ICameraObject* const*>, __false_type) */

void std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
     ::
     _M_insert_dispatch<std::_List_iterator<dice::ref2::world::ICameraObject*,dice::ref2::world::ICameraObject*const&,dice::ref2::world::ICameraObject*const*>>
               (undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  
  for (; param_3 != param_4; param_3 = (undefined4 *)*param_3) {
    iVar1 = *param_2;
    piVar2 = (int *)__simple_alloc<std::_List_node<dice::ref2::world::ICameraObject*>,std::__default_alloc_template<true,0>>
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

