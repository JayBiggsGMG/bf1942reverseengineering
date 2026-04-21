/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::insert
 * Entry: 008e77f0
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::BotPlacement, std::allocator<dice::bf::ai::BotPlacement>
   >::insert(std::__list_deleter<dice::bf::ai::BotPlacement,
   std::allocator<dice::bf::ai::BotPlacement> >::generic_iterator<(__bool8)0>,
   dice::bf::ai::BotPlacement const&) */

void std::__list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::
     insert(undefined4 *param_1,int *param_2,undefined4 *param_3,string *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  longlong lVar5;
  
  piVar4 = operator_new(0x44);
  if ((longlong)(int)piVar4 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  lVar5 = (longlong)(int)piVar4 + 8;
  if (lVar5 != 0) {
    string::string((string *)lVar5,param_4);
    iVar1 = *(int *)(param_4 + 0x10);
    piVar4[5] = *(int *)(param_4 + 0xc);
    iVar2 = *(int *)(param_4 + 0x14);
    piVar4[6] = iVar1;
    iVar1 = *(int *)(param_4 + 0x18);
    piVar4[7] = iVar2;
    iVar2 = *(int *)(param_4 + 0x1c);
    piVar4[8] = iVar1;
    iVar1 = *(int *)(param_4 + 0x20);
    piVar4[9] = iVar2;
    piVar4[10] = iVar1;
    string::string((string *)(piVar4 + 0xb),param_4 + 0x24);
    string::string((string *)(piVar4 + 0xe),param_4 + 0x30);
  }
  piVar3 = (int *)*param_3;
  *(int **)(*piVar3 + 4) = piVar4;
  *piVar4 = *piVar3;
  *piVar3 = (int)piVar4;
  piVar4[1] = (int)piVar3;
  *param_2 = *param_2 + 1;
  *param_1 = piVar4;
  return;
}


