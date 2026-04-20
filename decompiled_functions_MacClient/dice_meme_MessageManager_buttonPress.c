/*
 * Program: Battlefield 1942
 * Function: dice::meme::MessageManager::buttonPress
 * Entry: 0052a35c
 * Naming: semantic
 */


/* dice::meme::MessageManager::buttonPress(dice::meme::System&, int, int, int) */

void __thiscall
dice::meme::MessageManager::buttonPress
          (MessageManager *this,System *param_1,int param_2,int param_3,int param_4)

{
  int iVar4;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined **local_40 [2];
  undefined **local_38 [2];
  int local_30;
  int local_2c;
  int local_28;
  undefined1 local_24;
  
  if ((param_4 == 1) && (param_2 == 1)) {
    iVar4 = System::focusLockCount(param_1);
    if (iVar4 == 0) {
      Iterator::Iterator((Iterator *)local_40,0);
      local_40[0] = &PTR_iterate_00933300;
      uVar1 = System::mode(param_1);
      uVar2 = System::clipRect(param_1);
      uVar3 = System::firstNode(param_1);
      (*(code *)*local_40[0])(local_40,param_1,uVar3,uVar2,uVar1);
    }
  }
  Iterator::Iterator((Iterator *)local_38,0);
  local_38[0] = &PTR_iterate_009332d8;
  local_24 = 0;
  local_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  uVar1 = System::mode(param_1);
  uVar2 = System::clipRect(param_1);
  uVar3 = System::firstNode(param_1);
  (*(code *)*local_38[0])(local_38,param_1,uVar3,uVar2,uVar1);
  return;
}


