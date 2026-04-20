/*
 * Program: Battlefield 1942
 * Function: dice::meme::NameNode::NameNode
 * Entry: 0051a788
 * Naming: semantic
 */


/* dice::meme::NameNode::NameNode(char const*) */

void __thiscall dice::meme::NameNode::NameNode(NameNode *this,char *param_1)

{
  Node::Node((Node *)this);
  *(undefined ***)this = &PTR__NameNode_00931464;
  *(undefined4 *)(this + 8) = 0;
  (**(code **)(*(int *)this + 0x20))(this,param_1);
  return;
}


