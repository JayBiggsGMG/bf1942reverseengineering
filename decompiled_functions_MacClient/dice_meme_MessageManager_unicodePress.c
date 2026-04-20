/*
 * Program: Battlefield 1942
 * Function: dice::meme::MessageManager::unicodePress
 * Entry: 0052a594
 * Naming: semantic
 */


/* dice::meme::MessageManager::unicodePress(dice::meme::System&, int, int, int) */

void __thiscall
dice::meme::MessageManager::unicodePress
          (MessageManager *this,System *param_1,int param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined **local_40 [2];
  int local_38;
  int local_34;
  int local_30;
  
  Iterator::Iterator((Iterator *)local_40,0);
  local_40[0] = &PTR_iterate_009332b0;
  local_38 = param_2;
  local_34 = param_3;
  local_30 = param_4;
  uVar1 = System::mode(param_1);
  uVar2 = System::clipRect(param_1);
  uVar3 = System::firstNode(param_1);
  (*(code *)*local_40[0])(local_40,param_1,uVar3,uVar2,uVar1);
  return;
}


