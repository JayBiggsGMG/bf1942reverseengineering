/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::addPlayerToFlashList
 * Entry: 00555184
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::addPlayerToFlashList(int, float) */

void __thiscall
dice::bf::MenuMapNode::addPlayerToFlashList(MenuMapNode *this,int param_1,float param_2)

{
  undefined1 auStack_10 [4];
  MenuMapNode *local_c;
  int local_8;
  float local_4;
  
  local_c = this + 0x130;
  local_8 = param_1;
  local_4 = param_2;
  std::__list_deleter<std::pair<int,float>,std::allocator<std::pair<int,float>>>::insert
            (auStack_10,(longlong)(int)this + 300,&local_c,&local_8);
  return;
}


