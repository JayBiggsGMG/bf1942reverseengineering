/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::setGraphicalNode
 * Entry: 005228f0
 * Naming: semantic
 */


/* dice::meme::Pointer::setGraphicalNode(dice::meme::System&, dice::meme::Node*) */

void __thiscall dice::meme::Pointer::setGraphicalNode(Pointer *this,System *param_1,Node *param_2)

{
  Node::clear(param_1,(Node **)(this + 0xc));
  *(Node **)(this + 0xc) = param_2;
  return;
}


