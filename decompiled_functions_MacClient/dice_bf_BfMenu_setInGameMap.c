/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setInGameMap
 * Entry: 0053e46c
 * Naming: semantic
 */


/* dice::bf::BfMenu::setInGameMap() */

void __thiscall dice::bf::BfMenu::setInGameMap(BfMenu *this)

{
  string *psVar1;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  psVar1 = (string *)(**(code **)(*game + 0x7c))();
  std::string::string(asStack_40,psVar1);
  std::operator+((char *)asStack_28,(string *)"../../");
  std::operator+(asStack_34,(char *)asStack_28);
  std::string::~string(asStack_28);
  std::string::string(asStack_1c,asStack_34);
  MenuMapNode::setPicture(*(MenuMapNode **)(this + 0x4d0),*(undefined4 *)(this + 0x114),asStack_1c);
  std::string::~string(asStack_1c);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  return;
}


