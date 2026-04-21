/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>::insert
 * Entry: 008da490
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >::insert(std::__list_deleter<std::pair<unsigned int, unsigned int>,
   std::allocator<std::pair<unsigned int, unsigned int> > >::generic_iterator<(__bool8)0>,
   std::pair<unsigned int, unsigned int> const&) */

void std::
     __list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
     ::insert(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = operator_new(0x10);
  if (piVar3 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar3 + 2 != (int *)0x0) {
    iVar1 = param_4[1];
    piVar3[2] = *param_4;
    piVar3[3] = iVar1;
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


