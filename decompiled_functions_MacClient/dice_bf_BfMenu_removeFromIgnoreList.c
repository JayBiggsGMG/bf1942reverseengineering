/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::removeFromIgnoreList
 * Entry: 0042595c
 * Naming: semantic
 */


/* dice::bf::BfMenu::removeFromIgnoreList(int) */

void __thiscall dice::bf::BfMenu::removeFromIgnoreList(BfMenu *this,int param_1)

{
  int iStack0000001c;
  BfMenu *local_40;
  undefined1 auStack_38 [4];
  BfMenu *local_34;
  BfMenu *local_30;
  BfMenu *local_2c;
  
  local_40 = *(BfMenu **)(this + 0x5c8);
  while( true ) {
    local_2c = this + 0x5c4;
    if (local_40 == local_2c) {
      return;
    }
    if (*(int *)(local_40 + 8) == param_1) break;
    local_30 = local_40;
    local_40 = *(BfMenu **)(local_40 + 4);
  }
  local_34 = local_40;
  iStack0000001c = param_1;
  std::__list_deleter<int,std::allocator<int>>::erase
            (auStack_38,(longlong)(int)this + 0x5c0,&local_34);
  return;
}


