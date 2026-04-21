/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<__bool8,std::allocator<__bool8>>::insert
 * Entry: 008e2930
 * Naming: semantic
 */


/* std::__list_deleter<__bool8, std::allocator<__bool8>
   >::insert(__bool8::generic_iterator<(__bool8)0>, __bool8 const&) */

void std::__list_deleter<__bool8,std::allocator<__bool8>>::insert
               (undefined4 *param_1,int *param_2,undefined4 *param_3,undefined1 *param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = operator_new(0xc);
  if (piVar2 + 2 != (int *)0x0) {
    *(undefined1 *)(piVar2 + 2) = *param_4;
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


