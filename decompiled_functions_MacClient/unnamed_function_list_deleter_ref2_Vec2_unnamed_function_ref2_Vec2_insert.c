/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::insert
 * Entry: 008d04f4
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2>
   >::insert(std::__list_deleter<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2>
   >::generic_iterator<(__bool8)0>, dice::ref2::Vec2 const&) */

void std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::insert
               (undefined4 *param_1,int *param_2,undefined4 *param_3,undefined8 *param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = operator_new(0x10);
  if (piVar2 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar2 + 2 != (int *)0x0) {
    *(undefined8 *)(piVar2 + 2) = *param_4;
  }
  piVar1 = (int *)*param_3;
  *(int **)(*piVar1 + 4) = piVar2;
  *piVar2 = *piVar1;
  *piVar1 = (int)piVar2;
  piVar2[1] = (int)piVar1;
  *param_2 = *param_2 + 1;
  *param_1 = piVar2;
  return;
}


