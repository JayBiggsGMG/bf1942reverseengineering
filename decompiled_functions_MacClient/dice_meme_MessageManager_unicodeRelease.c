/*
 * Program: Battlefield 1942
 * Function: dice::meme::MessageManager::unicodeRelease
 * Entry: 0052a63c
 * Naming: semantic
 */


/* dice::meme::MessageManager::unicodeRelease(dice::meme::System&, int, int) */

void dice::meme::MessageManager::unicodeRelease(System *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined **local_20 [2];
  int local_18;
  
  Iterator::Iterator((Iterator *)local_20,0);
  local_20[0] = &PTR_iterate_0093329c;
  local_18 = param_3;
  uVar1 = System::mode((System *)param_2);
  uVar2 = System::clipRect((System *)param_2);
  uVar3 = System::firstNode((System *)param_2);
  (*(code *)*local_20[0])(local_20,param_2,uVar3,uVar2,uVar1);
  return;
}


