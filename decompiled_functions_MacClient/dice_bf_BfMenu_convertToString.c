/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::convertToString
 * Entry: 0053e40c
 * Naming: semantic
 */


/* dice::bf::BfMenu::convertToString(dice::meme::Data*, std::string&) */

void __thiscall dice::bf::BfMenu::convertToString(BfMenu *this,Data *param_1,string *param_2)

{
  string asStack_120 [16];
  char acStack_110 [272];
  
  meme::Data::stringCopy(param_1,*(System **)(this + 0x114),acStack_110,0x100);
  std::string::string(asStack_120,acStack_110);
  std::string::assign(param_2,asStack_120);
  std::string::~string(asStack_120);
  return;
}


