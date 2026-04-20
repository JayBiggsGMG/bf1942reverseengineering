/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setChatSrcBlendFunc
 * Entry: 008c4b74
 * Naming: semantic
 */


/* dice::bf::BfMenu::setChatSrcBlendFunc(std::string) */

void __thiscall dice::bf::BfMenu::setChatSrcBlendFunc(BfMenu *this,string *param_2)

{
  undefined8 uVar1;
  
  uVar1 = convertToBlendFunc(param_2);
  meme::BfListBoxData::setSourceFunc(*(BfListBoxData **)(this + 0x38c),uVar1);
  return;
}


