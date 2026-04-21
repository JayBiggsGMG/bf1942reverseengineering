/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::erase
 * Entry: 008e7754
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::BotPlacement, std::allocator<dice::bf::ai::BotPlacement>
   >::erase(std::__list_deleter<dice::bf::ai::BotPlacement,
   std::allocator<dice::bf::ai::BotPlacement> >::generic_iterator<(__bool8)0>) */

void std::__list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::
     erase(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param_3;
  iVar2 = piVar1[1];
  iVar3 = *piVar1;
  *param_3 = iVar2;
  *(int *)(iVar3 + 4) = iVar2;
  *(int *)piVar1[1] = *piVar1;
  string::~string((string *)(piVar1 + 0xe));
  string::~string((string *)(piVar1 + 0xb));
  string::~string((string *)(piVar1 + 2));
  operator_delete(piVar1);
  iVar2 = *param_3;
  *param_2 = *param_2 + -1;
  *param_1 = iVar2;
  return;
}


