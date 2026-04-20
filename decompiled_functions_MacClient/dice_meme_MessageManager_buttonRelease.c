/*
 * Program: Battlefield 1942
 * Function: dice::meme::MessageManager::buttonRelease
 * Entry: 0052a48c
 * Naming: semantic
 */


/* dice::meme::MessageManager::buttonRelease(dice::meme::System&, int, int) */

void __thiscall
dice::meme::MessageManager::buttonRelease
          (MessageManager *this,System *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined **local_40 [2];
  undefined **local_38 [2];
  int local_30;
  int local_2c;
  
  Iterator::Iterator((Iterator *)local_38,0);
  local_38[0] = &PTR_iterate_009332c4;
  local_30 = param_2;
  local_2c = param_3;
  uVar1 = System::mode(param_1);
  uVar2 = System::clipRect(param_1);
  uVar3 = System::firstNode(param_1);
  (*(code *)*local_38[0])(local_38,param_1,uVar3,uVar2,uVar1);
  if (param_2 == 1) {
    Iterator::Iterator((Iterator *)local_40,0);
    local_40[0] = &PTR_iterate_009332ec;
    uVar1 = System::mode(param_1);
    uVar2 = System::clipRect(param_1);
    uVar3 = System::firstNode(param_1);
    (*(code *)*local_40[0])(local_40,param_1,uVar3,uVar2,uVar1);
  }
  return;
}


