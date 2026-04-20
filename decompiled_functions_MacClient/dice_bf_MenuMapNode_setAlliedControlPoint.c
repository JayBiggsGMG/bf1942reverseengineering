/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::setAlliedControlPoint
 * Entry: 005550a4
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::setAlliedControlPoint(dice::meme::System&, std::string) */

void __thiscall
dice::bf::MenuMapNode::setAlliedControlPoint(MenuMapNode *this,int *param_1,byte *param_3)

{
  undefined4 uVar1;
  string asStack_30 [12];
  string local_24;
  undefined1 auStack_23 [7];
  undefined1 *local_1c;
  
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(param_3 + 8);
  }
  uVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_3);
  *(undefined4 *)(this + 0x90) = uVar1;
  std::operator+((char *)asStack_30,(string *)"baseflag_");
  std::string::string(&local_24,asStack_30);
  if (((ulonglong)(byte)local_24 << 0x20) >> 0x27 == 0) {
    local_1c = auStack_23;
  }
  uVar1 = (**(code **)(*param_1 + 0x90))(param_1,local_1c);
  *(undefined4 *)(this + 0x9c) = uVar1;
  std::string::~string(&local_24);
  std::string::~string(asStack_30);
  return;
}


