/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
 * Entry: 00879574
 * Naming: semantic
 */


/* std::__list_deleter<unsigned short, std::allocator<unsigned short>
   >::insert(std::__list_deleter<unsigned short, std::allocator<unsigned short>
   >::generic_iterator<(__bool8)0>, unsigned short const&) */

void std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
               (undefined4 *param_1,int *param_2,undefined4 *param_3,undefined2 *param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = operator_new(0xc);
  if (piVar2 + 2 != (int *)0x0) {
    *(undefined2 *)(piVar2 + 2) = *param_4;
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


