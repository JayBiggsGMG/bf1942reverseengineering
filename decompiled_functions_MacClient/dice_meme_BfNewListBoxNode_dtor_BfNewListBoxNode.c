/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::~BfNewListBoxNode
 * Entry: 005f6138
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::~BfNewListBoxNode() */

void __thiscall dice::meme::BfNewListBoxNode::~BfNewListBoxNode(BfNewListBoxNode *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BfNewListBoxNode *local_18 [6];
  
  local_18[0] = this + 0x6c;
  *(undefined ***)this = &PTR__BfNewListBoxNode_009409d0;
  local_1c = *(undefined4 *)(this + 0x70);
  std::__list_deleter<int,std::allocator<int>>::erase
            (auStack_20,(longlong)(int)this + 0x68,&local_1c,local_18);
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  return;
}


