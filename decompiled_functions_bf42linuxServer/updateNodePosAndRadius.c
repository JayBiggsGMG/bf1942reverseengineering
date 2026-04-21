// Original: updateNodePosAndRadius
// Cleaned: updateNodePosAndRadius
// Address: 0x081956B0


/* dice::ref2::world::BinTreeCuller::updateNodePosAndRadius(dice::ref2::world::BinTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::BinTreeCuller::updateNodePosAndRadius(BinTreeCuller *this,Node *param_1)

{
  char cVar1;
  
  while( true ) {
    if (param_1 == (Node *)0x0) {
      return;
    }
    cVar1 = Node::updateNodePosAndRadius(param_1);
    if (cVar1 == '\0') break;
    param_1 = *(Node **)(param_1 + 8);
  }
  return;
}

