/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::setState
 * Entry: 005fa100
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::setState(int) */

undefined8 __thiscall dice::meme::BfNewListBoxNode::setState(BfNewListBoxNode *this,int param_1)

{
  int iStack0000001c;
  undefined1 auStack_10 [4];
  BfNewListBoxNode *local_c [3];
  
  local_c[0] = this + 0x6c;
  iStack0000001c = param_1;
  std::__list_deleter<int,std::allocator<int>>::insert
            (auStack_10,(longlong)(int)this + 0x68,local_c,&stack0x0000001c);
  return 1;
}


