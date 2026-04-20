/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>,std::allocator<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>>>::insert
 * Entry: 00810604
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>,
   std::allocator<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter> >
   >::insert(std::__list_deleter<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>,
   std::allocator<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter> >
   >::generic_iterator<(__bool8)0>, dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter> const&) */

void std::
     __list_deleter<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>,std::allocator<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>>>
     ::insert(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = operator_new(0xc);
  if (piVar3 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar3 + 2 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_4;
    piVar3[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
  }
  piVar2 = (int *)*param_3;
  *(int **)(*piVar2 + 4) = piVar3;
  *piVar3 = *piVar2;
  *piVar2 = (int)piVar3;
  piVar3[1] = (int)piVar2;
  *param_2 = *param_2 + 1;
  *param_1 = piVar3;
  return;
}


