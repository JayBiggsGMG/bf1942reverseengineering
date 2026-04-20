// Original: erase
// Cleaned: erase
// Address: 0x08324270


/* std::list<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*>
   >::erase(std::_List_iterator<dice::ref2::world::IPlayerControlObject*,
   dice::ref2::world::IPlayerControlObject*&, dice::ref2::world::IPlayerControlObject**>,
   std::_List_iterator<dice::ref2::world::IPlayerControlObject*,
   dice::ref2::world::IPlayerControlObject*&, dice::ref2::world::IPlayerControlObject**>) */

undefined4 *
std::
list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
::erase(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_3;
  piVar2 = (int *)*param_4;
  if (piVar3 != piVar2) {
    do {
      *param_3 = *piVar3;
      iVar1 = *piVar3;
      piVar2 = (int *)piVar3[1];
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      __default_alloc_template<true,0>::deallocate(piVar3,0xc);
      piVar3 = (int *)*param_3;
      piVar2 = (int *)*param_4;
    } while (piVar3 != piVar2);
  }
  *param_1 = piVar2;
  return param_1;
}

