/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::getChatSrcBlendFunc
 * Entry: 008c4bb8
 * Naming: semantic
 */


/* dice::bf::BfMenu::getChatSrcBlendFunc() */

void dice::bf::BfMenu::getChatSrcBlendFunc(void)

{
  bf *pbVar2;
  undefined8 uVar1;
  int in_r4;
  
  uVar1 = meme::BfListBoxData::getSourceFunc(*(BfListBoxData **)(in_r4 + 0x38c));
  convertFromBlendFunc(_pbVar2,uVar1);
  return;
}


