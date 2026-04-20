/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>>::insert
 * Entry: 0088d5f0
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ChatMessage, std::allocator<dice::bf::ChatMessage>
   >::insert(std::__list_deleter<dice::bf::ChatMessage, std::allocator<dice::bf::ChatMessage>
   >::generic_iterator<(__bool8)0>, dice::bf::ChatMessage const&) */

void std::__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>>::insert
               (undefined4 *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  
  piVar4 = operator_new(0x60);
  lVar6 = (longlong)(int)piVar4;
  if (lVar6 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (lVar6 != -8) {
    lVar7 = 0xb;
    lVar6 = lVar6 + 4;
    puVar5 = (undefined4 *)(param_4 + -4);
    do {
      puVar3 = puVar5 + 1;
      puVar5 = puVar5 + 2;
      uVar2 = *puVar5;
      *(undefined4 *)((int)lVar6 + 4) = *puVar3;
      lVar6 = lVar6 + 8;
      *(undefined4 *)lVar6 = uVar2;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  piVar1 = (int *)*param_3;
  *(int **)(*piVar1 + 4) = piVar4;
  *piVar4 = *piVar1;
  *piVar1 = (int)piVar4;
  piVar4[1] = (int)piVar1;
  *param_2 = *param_2 + 1;
  *param_1 = piVar4;
  return;
}


