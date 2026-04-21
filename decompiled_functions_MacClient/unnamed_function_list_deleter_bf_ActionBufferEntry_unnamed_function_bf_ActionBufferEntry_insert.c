/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::insert
 * Entry: 00893004
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ActionBufferEntry, std::allocator<dice::bf::ActionBufferEntry>
   >::insert(std::__list_deleter<dice::bf::ActionBufferEntry,
   std::allocator<dice::bf::ActionBufferEntry> >::generic_iterator<(__bool8)0>,
   dice::bf::ActionBufferEntry const&) */

void std::__list_deleter<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::
     insert(undefined4 *param_1,int *param_2,undefined4 *param_3,PlayerAction *param_4)

{
  int *piVar1;
  int *piVar3;
  longlong lVar2;
  
  piVar3 = operator_new(0x20);
  if ((longlong)(int)piVar3 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  lVar2 = (longlong)(int)piVar3 + 8;
  if (lVar2 != 0) {
    dice::bf::PlayerAction::PlayerAction((PlayerAction *)lVar2,param_4);
  }
  piVar1 = (int *)*param_3;
  *(int **)(*piVar1 + 4) = piVar3;
  *piVar3 = *piVar1;
  *piVar1 = (int)piVar3;
  piVar3[1] = (int)piVar1;
  *param_2 = *param_2 + 1;
  *param_1 = piVar3;
  return;
}


