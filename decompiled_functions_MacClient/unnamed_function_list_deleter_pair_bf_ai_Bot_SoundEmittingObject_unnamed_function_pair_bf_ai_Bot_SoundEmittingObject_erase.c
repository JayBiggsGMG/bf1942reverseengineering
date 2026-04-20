/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>::erase
 * Entry: 008e43c8
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>,
   std::allocator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*> >
   >::erase(std::__list_deleter<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>,
   std::allocator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*> >
   >::generic_iterator<(__bool8)0>) */

void std::
     __list_deleter<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
     ::erase(int *param_1,int *param_2,int *param_3)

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
  operator_delete(piVar1);
  iVar2 = *param_3;
  *param_2 = *param_2 + -1;
  *param_1 = iVar2;
  return;
}


