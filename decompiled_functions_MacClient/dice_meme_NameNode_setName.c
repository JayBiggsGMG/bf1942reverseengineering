/*
 * Program: Battlefield 1942
 * Function: dice::meme::NameNode::setName
 * Entry: 0051a9c0
 * Naming: semantic
 */


/* dice::meme::NameNode::setName(char const*) */

undefined8 __thiscall dice::meme::NameNode::setName(NameNode *this,char *param_1)

{
  undefined4 uVar1;
  
  Memory::stringDelete((char **)(this + 8));
  uVar1 = Memory::stringDuplicate(param_1);
  *(undefined4 *)(this + 8) = uVar1;
  return 1;
}


