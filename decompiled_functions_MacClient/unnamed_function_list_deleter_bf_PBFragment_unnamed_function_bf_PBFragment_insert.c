/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>>::insert
 * Entry: 0089d23c
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::PBFragment, std::allocator<dice::bf::PBFragment>
   >::insert(std::__list_deleter<dice::bf::PBFragment, std::allocator<dice::bf::PBFragment>
   >::generic_iterator<(__bool8)0>, dice::bf::PBFragment const&) */

void std::__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>>::insert
               (undefined4 *param_1,int *param_2,undefined4 *param_3,undefined8 *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar2 = operator_new(0x18);
  if (piVar2 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar2 + 2 != (int *)0x0) {
    uVar3 = param_4[1];
    *(undefined8 *)(piVar2 + 2) = *param_4;
    *(undefined8 *)(piVar2 + 4) = uVar3;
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


