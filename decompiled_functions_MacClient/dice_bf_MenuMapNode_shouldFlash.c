/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::shouldFlash
 * Entry: 00555270
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::shouldFlash(int) */

undefined8 __thiscall dice::bf::MenuMapNode::shouldFlash(MenuMapNode *this,int param_1)

{
  MenuMapNode *pMVar1;
  undefined1 local_10;
  undefined4 local_8;
  
  pMVar1 = *(MenuMapNode **)(this + 0x134);
  while( true ) {
    if (pMVar1 == this + 0x130) {
      return 0;
    }
    if (param_1 == *(int *)(pMVar1 + 8)) break;
    pMVar1 = *(MenuMapNode **)(pMVar1 + 4);
  }
  if (*(float *)(pMVar1 + 0xc) <= 0.0) {
    local_8 = CONCAT13(local_10,local_8._1_3_);
    std::__list_imp<std::pair<int,float>,std::allocator<std::pair<int,float>>>::
    remove_if<std::binder2nd<std::equal_to<std::pair<int,float>>,std::pair<int,float>const&>>
              (this + 300,local_8);
    return 0;
  }
  return 1;
}


