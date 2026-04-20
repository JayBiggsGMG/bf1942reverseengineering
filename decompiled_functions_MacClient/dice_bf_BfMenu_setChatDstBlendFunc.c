/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setChatDstBlendFunc
 * Entry: 008c4bfc
 * Naming: semantic
 */


/* dice::bf::BfMenu::setChatDstBlendFunc(std::string) */

void __thiscall dice::bf::BfMenu::setChatDstBlendFunc(BfMenu *this,string *param_2)

{
  undefined8 uVar1;
  
  uVar1 = convertToBlendFunc(param_2);
  meme::BfListBoxData::setDestFunc(*(BfListBoxData **)(this + 0x38c),uVar1);
  return;
}


