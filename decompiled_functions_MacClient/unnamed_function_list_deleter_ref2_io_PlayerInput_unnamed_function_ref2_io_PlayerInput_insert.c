/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::insert
 * Entry: 008c2dfc
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::io::PlayerInput, std::allocator<dice::ref2::io::PlayerInput>
   >::insert(std::__list_deleter<dice::ref2::io::PlayerInput,
   std::allocator<dice::ref2::io::PlayerInput> >::generic_iterator<(__bool8)0>,
   dice::ref2::io::PlayerInput const&) */

void std::__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::
     insert(undefined4 *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  
  piVar5 = operator_new(0xf4);
  lVar7 = (longlong)(int)piVar5;
  if (lVar7 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (lVar7 != -8) {
    lVar8 = 0x1b;
    lVar7 = lVar7 + 4;
    puVar4 = (undefined4 *)(param_4 + -4);
    do {
      puVar6 = puVar4;
      uVar3 = puVar6[2];
      *(undefined4 *)((int)lVar7 + 4) = puVar6[1];
      lVar7 = lVar7 + 8;
      *(undefined4 *)lVar7 = uVar3;
      lVar8 = lVar8 + -1;
      puVar4 = puVar6 + 2;
    } while (lVar8 != 0);
    ((undefined4 *)lVar7)[1] = puVar6[3];
    iVar1 = *(int *)(param_4 + 0xdc);
    piVar5[0x3a] = *(int *)(param_4 + 0xe0);
    piVar5[0x39] = iVar1;
    iVar1 = *(int *)(param_4 + 0xe4);
    piVar5[0x3c] = *(int *)(param_4 + 0xe8);
    piVar5[0x3b] = iVar1;
  }
  piVar2 = (int *)*param_3;
  *(int **)(*piVar2 + 4) = piVar5;
  *piVar5 = *piVar2;
  *piVar2 = (int)piVar5;
  piVar5[1] = (int)piVar2;
  *param_2 = *param_2 + 1;
  *param_1 = piVar5;
  return;
}


