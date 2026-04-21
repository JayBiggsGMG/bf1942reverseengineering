/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::getChatDstBlendFunc
 * Entry: 008c4c40
 * Naming: semantic
 */


/* dice::bf::BfMenu::getChatDstBlendFunc() */

void dice::bf::BfMenu::getChatDstBlendFunc(void)

{
  bf *pbVar2;
  undefined8 uVar1;
  int in_r4;
  
  uVar1 = meme::BfListBoxData::getDestFunc(*(BfListBoxData **)(in_r4 + 0x38c));
  convertFromBlendFunc(_pbVar2,uVar1);
  return;
}


