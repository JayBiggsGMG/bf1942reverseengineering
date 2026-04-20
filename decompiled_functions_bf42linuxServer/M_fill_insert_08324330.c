// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x08324330


/* std::list<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*>
   >::_M_fill_insert(std::_List_iterator<dice::ref2::world::IPlayerControlObject*,
   dice::ref2::world::IPlayerControlObject*&, dice::ref2::world::IPlayerControlObject**>, unsigned
   int, dice::ref2::world::IPlayerControlObject* const&) */

void __thiscall
std::
list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
::_M_fill_insert(list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                 *this,int *param_2,int param_3,IPlayerControlObject **param_4)

{
  int iVar1;
  int *piVar2;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    iVar1 = *param_2;
    piVar2 = (int *)_M_create_node(this,param_4);
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

