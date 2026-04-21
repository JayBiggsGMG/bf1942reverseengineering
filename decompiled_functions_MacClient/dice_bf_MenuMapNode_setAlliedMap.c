/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::setAlliedMap
 * Entry: 00554f6c
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::setAlliedMap(dice::meme::System&, std::string) */

void __thiscall dice::bf::MenuMapNode::setAlliedMap(MenuMapNode *this,int *param_1,byte *param_3)

{
  undefined4 uVar1;
  
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(param_3 + 8);
  }
  uVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_3);
  *(undefined4 *)(this + 0x8c) = uVar1;
  return;
}


